/* Automation Studio generated header file */
/* Do not edit ! */

#ifndef _BUR_1780579489_1_
#define _BUR_1780579489_1_

#include <bur/plctypes.h>

/* Datatypes and datatypes of function blocks */
typedef struct OPC
{
} OPC;

typedef struct Heater_typ
{	float IntTemperature;
	float OutTemperature;
	float ColdWaterConsumption;
} Heater_typ;

typedef struct WaterTank_typ
{	float Temp;
	float Level;
	plcbit HighLevelAlarm;
	float OutWaterConsumption;
} WaterTank_typ;

typedef struct Motor_typ
{	float OutPressure;
	float OutTemp;
} Motor_typ;

typedef struct Valve
{
} Valve;

typedef struct Actuator
{
} Actuator;






__asm__(".section \".plc\"");

/* Used IEC files */
__asm__(".ascii \"iecfile \\\"Logical/Global.typ\\\" scope \\\"global\\\"\\n\"");

/* Exported library functions and function blocks */

__asm__(".previous");


#endif /* _BUR_1780579489_1_ */

