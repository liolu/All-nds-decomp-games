#include "m2c.h"

M2C_UNK func_020078d8();               /* extern */

void func_0203259c(void *arg0, void *arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    s32 temp_r2;

    temp_r2 = arg2 * 0x10;
    func_020078d8(M2C_FIELD(arg1, s32 *, 0xC) + (temp_r2 * 2) + (arg3 * 2), arg0 + 0x10 + (temp_r2 * 2) + (arg3 * 2),
                  (arg5 + ((0x11 - arg3) + (((arg4 - arg2) - 1) * 0x10))) * 2);
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
