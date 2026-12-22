/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02032f98(); /* extern */

void func_02033b4c(void *arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s16 arg4, s16 arg5, u8 arg6) {
    s32 temp_r1;
    s32 temp_r5;
    void *temp_r3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == 0) {
        return;
    }
    temp_r5 = arg1 * 0x118;
    func_02032f98(arg0 + 0x18 + temp_r5, temp_r1, arg1, arg2, arg3);
    temp_r3                         = arg0 + temp_r5;
    M2C_FIELD(temp_r3, s32 *, 0xE8) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r3, s16 *, 0x2C) = (s16) (arg4 + 0x20);
    M2C_FIELD(temp_r3, s16 *, 0x2E) = (s16) (arg5 + 0x20);
    M2C_FIELD(temp_r3, u8 *, 0x119) = arg6;
    M2C_FIELD(temp_r3, u8 *, 0x11A) = (u8) M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(temp_r3, u8 *, 0x11B) = (u8) M2C_FIELD(arg0, u8 *, 9);
}
