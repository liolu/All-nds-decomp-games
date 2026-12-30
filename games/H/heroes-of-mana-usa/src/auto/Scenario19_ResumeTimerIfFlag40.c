#include "m2c.h"

M2C_UNK MoveOnPlanTimer();                      /* extern */
extern void *data_ov000_02051548;

void Scenario19_ResumeTimerIfFlag40(void) {
    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x40) != 1) {
        return;
    }
    MoveOnPlanTimer();
}
