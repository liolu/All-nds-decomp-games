#include "m2c.h"

s32 func_02035764();          /* extern */

void func_02035808(M2C_UNK arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0xC);
    if ((temp_r2 == 0) || (temp_r1 = M2C_FIELD(arg1, s32 *, 0x10), (temp_r1 >= 0x1000))) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 8);
        return;
    }
    temp_r1_2                    = temp_r1 + temp_r2;
    M2C_FIELD(arg1, s32 *, 0x10) = temp_r1_2;
    if (temp_r1_2 >= 0x1000) {
        M2C_FIELD(arg1, s32 *, 0x10) = 0x1000;
        M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    }
    M2C_FIELD(arg1, s32 *, 0) =
        func_02035764(arg0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0x10));
}
