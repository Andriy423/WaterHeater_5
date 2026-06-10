/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1780595919_1_
#define _BUR_1780595919_1_

#include <bur/plctypes.h>

/* Constants */
#ifdef _REPLACE_CONST
#else
#endif


/* Variables */
_GLOBAL unsigned char LevelTankViz;
_GLOBAL struct DISignalHandling HighLevelAlarm;
_GLOBAL struct AISignalHandling PressureOut;
_GLOBAL struct AISignalHandling LevelTank;
_GLOBAL struct AISignalHandling ConsumptionOut;
_GLOBAL struct AISignalHandling ConsumptionIn;
_GLOBAL struct AISignalHandling TempOut;
_GLOBAL struct AISignalHandling TempTank;
_GLOBAL struct AISignalHandling TempHeater;
_GLOBAL struct DISignalHandling MotorMixerFB;
_GLOBAL struct DOSignalHandling MotorMixerRun;
_GLOBAL struct DISignalHandling MotorPumpFB;
_GLOBAL struct DOSignalHandling MotorPumpRun;
_GLOBAL struct DISignalHandling ValveOut3Closed;
_GLOBAL struct DISignalHandling ValveOut3Opened;
_GLOBAL struct DOSignalHandling ValveOut3Open;
_GLOBAL struct DISignalHandling ValveOut2Closed;
_GLOBAL struct DISignalHandling ValveOut2Opened;
_GLOBAL struct DOSignalHandling ValveOut2Open;
_GLOBAL struct DISignalHandling ValveOut1Closed;
_GLOBAL struct DISignalHandling ValveOut1Opened;
_GLOBAL struct DOSignalHandling ValveOut1Open;
_GLOBAL struct DISignalHandling ValveHeaterToTankClosed;
_GLOBAL struct DISignalHandling ValveHeaterToTankOpened;
_GLOBAL struct DOSignalHandling ValveHeaterToTankOpen;
_GLOBAL struct DOSignalHandling AValveColdWaterLess;
_GLOBAL struct DOSignalHandling AValveColdWaterMore;
_GLOBAL struct DOSignalHandling AValveSteamLess;
_GLOBAL struct DOSignalHandling AValveSteamMore;
_GLOBAL plcbit IsSimulation;





__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global.var\\\" scope \\\"global\\\"\\n\"");
__asm__(".ascii \"iecfile \\\"Logical/Libraries/Heater/Heater.fun\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1780595919_1_ */

