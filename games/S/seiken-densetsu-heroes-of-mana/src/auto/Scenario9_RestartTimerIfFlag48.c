#include "m2c.h"

M2C_UNK MoveOnPlanTimer();                      /* extern */
M2C_UNK SetPlanTimer(M2C_UNK);               /* extern */
extern void *data_ov000_0204d468;

void Scenario9_RestartTimerIfFlag48(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x48) != 1) {
        return;
    }
    SetPlanTimer(0);
    MoveOnPlanTimer();
}
