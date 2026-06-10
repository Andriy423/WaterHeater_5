
TYPE
	DigitalSignal_typ : 	STRUCT 
		LogVal : BOOL;
		PhysVal : BOOL;
		PrepVal : BOOL;
		Force : BOOL;
	END_STRUCT;
	AnalogSignal_typ : 	STRUCT 
		LogVal : REAL;
		PhysVal : REAL;
		PrepVal : REAL;
		Force : BOOL;
	END_STRUCT;
	DigitalSignalConfig_typ : 	STRUCT 
		Inverse : BOOL;
	END_STRUCT;
	AnalogSignalConfig_typ : 	STRUCT 
		Max : REAL;
		Min : REAL;
	END_STRUCT;
END_TYPE
