#include "m2c.h"

s32 func_0206f814();                   /* extern */

void func_0206f8cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r1 == 0) || (temp_r0 = M2C_FIELD(arg0, s32 *, 0x10), (temp_r0 >= 0x1000))) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
        return;
    }
    temp_r0_2                    = temp_r0 + temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_2;
    if (temp_r0_2 >= 0x1000) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
        M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) =
        func_0206f814(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
}
