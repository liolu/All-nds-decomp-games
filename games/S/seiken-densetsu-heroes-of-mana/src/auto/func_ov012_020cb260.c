#include "m2c.h"

M2C_UNK MoveOnPlanTimer();                      /* extern */
extern void *data_ov000_0204d468;

void func_ov012_020cb260(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x44) != 1) {
        return;
    }
    MoveOnPlanTimer();
}
