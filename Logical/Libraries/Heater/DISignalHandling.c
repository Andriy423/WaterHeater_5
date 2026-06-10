
#include <bur/plctypes.h>
#ifdef __cplusplus
	extern "C"
	{
#endif
	#include "Heater.h"
#ifdef __cplusplus
	};
#endif
/* TODO: Add your comment here */
void DISignalHandling(struct DISignalHandling* inst)
{
	if (inst == 0) return;

	BOOL intermediateValue;

	if (inst->Signal.Force) {
		intermediateValue = inst->Signal.PrepVal;
	} else {
		intermediateValue = inst->Signal.PhysVal;
	}

	if (inst->Config.Inverse) {
		inst->Signal.LogVal = !intermediateValue;
	} else {
		inst->Signal.LogVal = intermediateValue;
	}
}
