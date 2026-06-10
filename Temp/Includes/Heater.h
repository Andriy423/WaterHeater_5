/* Automation Studio generated header file */
/* Do not edit ! */
/* Heater  */

#ifndef _HEATER_
#define _HEATER_
#ifdef __cplusplus
extern "C" 
{
#endif

#include <bur/plctypes.h>

#ifndef _BUR_PUBLIC
#define _BUR_PUBLIC
#endif
/* Datatypes and datatypes of function blocks */
typedef struct DigitalSignal_typ
{	plcbit LogVal;
	plcbit PhysVal;
	plcbit PrepVal;
	plcbit Force;
} DigitalSignal_typ;

typedef struct AnalogSignal_typ
{	float LogVal;
	float PhysVal;
	float PrepVal;
	plcbit Force;
} AnalogSignal_typ;

typedef struct DigitalSignalConfig_typ
{	plcbit Inverse;
} DigitalSignalConfig_typ;

typedef struct AnalogSignalConfig_typ
{	float Max;
	float Min;
} AnalogSignalConfig_typ;

typedef struct DISignalHandling
{
	/* VAR_INPUT (analog) */
	struct DigitalSignal_typ Signal;
	struct DigitalSignalConfig_typ Config;
} DISignalHandling_typ;

typedef struct DOSignalHandling
{
	/* VAR_INPUT (analog) */
	struct DigitalSignal_typ Signal;
} DOSignalHandling_typ;

typedef struct AISignalHandling
{
	/* VAR_INPUT (analog) */
	struct AnalogSignal_typ Signal;
	struct AnalogSignalConfig_typ Config;
} AISignalHandling_typ;



/* Prototyping of functions and function blocks */
_BUR_PUBLIC void DISignalHandling(struct DISignalHandling* inst);
_BUR_PUBLIC void DOSignalHandling(struct DOSignalHandling* inst);
_BUR_PUBLIC void AISignalHandling(struct AISignalHandling* inst);


#ifdef __cplusplus
};
#endif
#endif /* _HEATER_ */

