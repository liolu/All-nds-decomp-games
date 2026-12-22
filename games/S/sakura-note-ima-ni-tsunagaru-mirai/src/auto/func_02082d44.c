#include "m2c.h"

s32 func_0202d694();                         /* extern */
M2C_UNK func_020829cc();                            /* extern */

void func_02082d44(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        return;
    }
    temp_r0 = func_0202d694(0x1D0);
    if (temp_r0 != 0) {
        func_020829cc();
    }
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
}
