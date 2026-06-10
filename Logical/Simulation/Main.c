
#include <bur/plctypes.h>

#define TRUE 1
#define FALSE 0

#ifdef _DEFAULT_INCLUDES
	#include <AsDefault.h>
#endif

void _INIT ProgramInit(void)
{
	IsSimulation = TRUE;
	
	simLevel = 25;
	simTempHeater = 15;
	simTempTank = 15; 
	dt = 0.1; 
	simPosWaterIn = 0;
	simPosSteamIn = 0;
	totalVolumeIn = 0;
	totalVolumeOut = 0;
}

void _CYCLIC ProgramCyclic(void)
{
	LevelTankViz = (USINT)LevelTank.Signal.PrepVal;
    
	// œËÌÛ‰ËÚÂÎ¸ÌÓ ‚ÍÎ˛˜‡ÂÏ Force ‰Îˇ ÒËÏÛÎˇˆËË ÒË„Ì‡ÎÓ‚ (˜ÚÓ·˚ ·ÎÓÍËÓ‚‡Ú¸ Â‡Î¸ÌÓÂ IO)
	ValveHeaterToTankOpened.Signal.Force = TRUE;
	ValveHeaterToTankClosed.Signal.Force = TRUE;
	ValveOut1Opened.Signal.Force = TRUE;
	ValveOut1Closed.Signal.Force = TRUE;
	ValveOut2Opened.Signal.Force = TRUE;
	ValveOut2Closed.Signal.Force = TRUE;
	ValveOut3Opened.Signal.Force = TRUE;
	ValveOut3Closed.Signal.Force = TRUE;
    
	MotorPumpFB.Signal.Force  = TRUE;
	MotorMixerFB.Signal.Force = TRUE;
    
	HighLevelAlarm.Signal.Force = TRUE;
	TempHeater.Signal.Force     = TRUE;
	TempTank.Signal.Force       = TRUE;
	TempOut.Signal.Force        = TRUE;
	ConsumptionIn.Signal.Force  = TRUE;
	ConsumptionOut.Signal.Force = TRUE;
	LevelTank.Signal.Force      = TRUE;
	PressureOut.Signal.Force    = TRUE;

	// --- ÃŒƒ≈À»–Œ¬¿Õ»≈  À¿œ¿ÕŒ¬ Õ¿œŒÀÕ≈Õ»ﬂ (ÿ‡„Ó‚ÓÂ ÛÔ‡‚ÎÂÌËÂ) ---
	if (AValveColdWaterMore.Signal.PrepVal) 
	{
		simPosWaterIn += 5;
		AValveColdWaterMore.Signal.PrepVal = FALSE;
	}
	if (AValveColdWaterLess.Signal.PrepVal) 
	{
		simPosWaterIn -= 5;
		AValveColdWaterLess.Signal.PrepVal = FALSE;
	}
	if (simPosWaterIn > 100) simPosWaterIn = 100;
	if (simPosWaterIn < 0)   simPosWaterIn = 0;

	if (AValveSteamMore.Signal.PrepVal) 
	{
		simPosSteamIn += 2;
		AValveSteamMore.Signal.PrepVal = FALSE;
	}
	if (AValveSteamLess.Signal.PrepVal) 
	{
		simPosSteamIn -= 2;
		AValveSteamLess.Signal.PrepVal = FALSE;
	}
	if (simPosSteamIn > 100) simPosSteamIn = 100;
	if (simPosSteamIn < 0)   simPosSteamIn = 0;

	// --- »Ã»“¿÷»ﬂ  ŒÕ÷≈¬» Œ¬  À¿œ¿ÕŒ¬ (V1, V2, V3) ---
	ValveHeaterToTankOpened.Signal.PrepVal = ValveHeaterToTankOpen.Signal.PrepVal;
	ValveHeaterToTankClosed.Signal.PrepVal = !ValveHeaterToTankOpen.Signal.PrepVal;
    
	ValveOut1Opened.Signal.PrepVal = ValveOut1Open.Signal.PrepVal;
	ValveOut1Closed.Signal.PrepVal = !ValveOut1Open.Signal.PrepVal;
    
	ValveOut2Opened.Signal.PrepVal = ValveOut2Open.Signal.PrepVal;
	ValveOut2Closed.Signal.PrepVal = !ValveOut2Open.Signal.PrepVal;
    
	ValveOut3Opened.Signal.PrepVal = ValveOut3Open.Signal.PrepVal;
	ValveOut3Closed.Signal.PrepVal = !ValveOut3Open.Signal.PrepVal;

	// --- »Ã»“¿÷»ﬂ Œ¡–¿“ÕŒ… —¬ﬂ«» ƒ¬»√¿“≈À≈… ---
	MotorPumpFB.Signal.PrepVal  = MotorPumpRun.Signal.PrepVal;
	MotorMixerFB.Signal.PrepVal = MotorMixerRun.Signal.PrepVal;

	// --- –¿—◊≈“ Ã√ÕŒ¬≈ÕÕŒ√Œ –¿—’Œƒ¿ Õ¿ ¬’Œƒ≈ ---
	flowIn = 0;
	if (ValveHeaterToTankOpen.Signal.PrepVal == TRUE) 
	{
		flowIn = simPosWaterIn * 0.05;
		MotorMixerRun.Signal.PrepVal = TRUE;
	} else
	{
		MotorMixerRun.Signal.PrepVal = FALSE;
	}
    
	// Õ¿ ŒœÀ≈Õ»≈ Œ¡Ÿ≈√Œ —”ÃÃ¿–ÕŒ√Œ –¿—’Œƒ¿ (¬’Œƒ)
	totalVolumeIn += flowIn * dt;
	ConsumptionIn.Signal.PrepVal = totalVolumeIn; // «‡ÔËÒ˚‚‡ÂÏ Ì‡ÍÓÔÎÂÌÌÛ˛ ÒÛÏÏÛ

	// --- “≈Ãœ≈–¿“”–¿ Õ¿√–≈¬¿“≈Àﬂ ---
	steamPower = simPosSteamIn * 1.5; 
	simTempHeater = (flowIn > 0.1) ? (15 + (steamPower / flowIn)) : (simTempHeater + ((steamPower > 0.5 ? 5 : -0.5) * dt));
	if (simTempHeater > 100) simTempHeater = 100;
	if (simTempHeater < 15)  simTempHeater = 15;
	TempHeater.Signal.PrepVal = simTempHeater;

	// --- ÀŒ√» ¿ —À»¬¿ (V1 + V2 Ë/ËÎË V3) ---
	BOOL v1 = (ValveOut1Open.Signal.PrepVal == TRUE || ValveOut1Open.Signal.PrepVal > 0);
	BOOL v2 = (ValveOut2Open.Signal.PrepVal == TRUE || ValveOut2Open.Signal.PrepVal > 0);
	BOOL v3 = (ValveOut3Open.Signal.PrepVal == TRUE || ValveOut3Open.Signal.PrepVal > 0);

	openOut = 0;
	if (v1 && (v2 || v3)) 
	{
		if (v1) openOut++;
		if (v2) openOut++;
		if (v3) openOut++;
	}
	else 
	{
		openOut = 0; 
	}

	// –‡Ò˜ÂÚ Ï„ÌÓ‚ÂÌÌÓ„Ó ÔÓÚÓÍ‡ Ì‡ ‚˚ıÓ‰Â ·‡Í‡
	flowOut = (MotorPumpRun.Signal.PrepVal && openOut > 0) ? (openOut * 1.2) : 0;
    
	// Õ¿ ŒœÀ≈Õ»≈ Œ¡Ÿ≈√Œ —”ÃÃ¿–ÕŒ√Œ –¿—’Œƒ¿ (¬€’Œƒ)
	totalVolumeOut += flowOut * dt;
	ConsumptionOut.Signal.PrepVal = totalVolumeOut; // «‡ÔËÒ˚‚‡ÂÏ Ì‡ÍÓÔÎÂÌÌÛ˛ ÒÛÏÏÛ

	// --- ƒ»Õ¿Ã» ¿ ”–Œ¬Õﬂ ¬ ¡¿ ≈ ---
	simLevel += (flowIn - flowOut) * dt;
	if (simLevel > 100) simLevel = 100;
	if (simLevel < 0)   simLevel = 0;
	LevelTank.Signal.PrepVal = simLevel;
	HighLevelAlarm.Signal.PrepVal = (simLevel >= 92);

	// --- “≈Ãœ≈–¿“”–¿ ¬ ¡¿ ≈ ---
	simTempTank += (flowIn * (simTempHeater - simTempTank) / (simLevel + 0.1)) * dt * (MotorMixerRun.Signal.PrepVal ? 1 : 0.15);
	simTempTank -= 0.005 * dt;
	if (simTempTank < 15) simTempTank = 15;
	TempTank.Signal.PrepVal = simTempTank;

	// --- ƒ¿¬À≈Õ»≈ » ¬€’ŒƒÕ¿ﬂ “≈Ãœ≈–¿“”–¿ ---
	PressureOut.Signal.PrepVal = MotorPumpRun.Signal.PrepVal ? ((openOut == 0) ? 6 : (3.5 - (openOut * 0.5))) : 0;
	TempOut.Signal.PrepVal = MotorPumpRun.Signal.PrepVal ? simTempTank : 15;

	DOSignalHandling(&AValveSteamMore);
	DOSignalHandling(&AValveSteamLess);
	DOSignalHandling(&AValveColdWaterMore);
	DOSignalHandling(&AValveColdWaterLess);
	DOSignalHandling(&ValveHeaterToTankOpen);
	DOSignalHandling(&ValveOut1Open);
	DOSignalHandling(&ValveOut2Open);
	DOSignalHandling(&ValveOut3Open);
	DOSignalHandling(&MotorPumpRun);
	DOSignalHandling(&MotorMixerRun);
}

void _EXIT ProgramExit(void)
{

}

