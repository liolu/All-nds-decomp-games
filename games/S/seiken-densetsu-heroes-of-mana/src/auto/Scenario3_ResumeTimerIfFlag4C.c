#include "m2c.h"

M2C_UNK MoveOnPlanTimer();                      /* extern */
extern void *data_ov000_0204d468;

void Scenario3_ResumeTimerIfFlag4C(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4C) != 1) {
        return;
    }
    MoveOnPlanTimer();
}
