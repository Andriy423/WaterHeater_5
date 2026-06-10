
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
void DOSignalHandling(struct DOSignalHandling* inst)
{
	if (inst == 0) return;

	if (inst->Signal.Force) {
		inst->Signal.PhysVal = inst->Signal.PrepVal;
	} else {
		inst->Signal.PhysVal = inst->Signal.LogVal;
	}
}
