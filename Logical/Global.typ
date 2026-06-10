
TYPE
	OPC : 	STRUCT 
	END_STRUCT;
	Heater_typ : 	STRUCT 
		IntTemperature : REAL;
		OutTemperature : REAL;
		ColdWaterConsumption : REAL;
	END_STRUCT;
	WaterTank_typ : 	STRUCT 
		Temp : REAL;
		Level : REAL;
		HighLevelAlarm : BOOL;
		OutWaterConsumption : REAL;
	END_STRUCT;
	Motor_typ : 	STRUCT 
		OutPressure : REAL;
		OutTemp : REAL;
	END_STRUCT;
	Valve : 	STRUCT 
	END_STRUCT;
	Actuator : 	STRUCT 
	END_STRUCT;
END_TYPE
