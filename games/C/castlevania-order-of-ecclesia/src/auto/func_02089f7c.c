#include "m2c.h"

s32 func_02088218();  /* extern */

void func_02089f7c(void *arg0, s32 arg1, void *arg2, u16 *arg3) {
    s32 temp_r1;
    s32 var_r2;

    if (arg0 == NULL) {
        return;
    }
    temp_r1 = func_02088218(*arg3, 0x28, 0xA, 0x3000) << 0xC;
    if (arg1 != 0) {
        var_r2 = 1;
    } else {
        var_r2 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r1 * var_r2) + M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg2, s32 *, 4);
}
