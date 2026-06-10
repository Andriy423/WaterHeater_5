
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
void AISignalHandling(struct AISignalHandling* inst)
{
	if (inst == 0) return;

	if (inst->Signal.Force) {
		inst->Signal.LogVal = inst->Signal.PrepVal;
	} else {
		inst->Signal.LogVal = inst->Signal.PhysVal;
	}
}
