#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
s32 func_02033838();                        /* extern */
s32 func_0205b89c(); /* extern */
M2C_UNK func_0205cd30();                      /* extern */

void func_020504e8(void *arg0) {
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;

    if (func_0205b89c(arg0, -0x40, -0x40, 0x140, 0x100) == 0) {
        func_02028d00(arg0);
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD) == 0) &&
        (func_02033838(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34) + 0x4000) != 0)) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r0 > 0) {
            temp_r0_2                    = 0 - temp_r0;
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1);
            temp_r0_3                    = M2C_FIELD(arg0, u32 *, 0x3C);
            M2C_FIELD(arg0, u32 *, 0x3C) = (u32) ((s32) (temp_r0_3 + (temp_r0_3 >> 0x1F)) >> 1);
        }
        M2C_FIELD(arg0, u8 *, 0xD) = (u8) (M2C_FIELD(arg0, u8 *, 0xD) + 1);
    }
    M2C_FIELD(arg0, u32 *, 0x3C) = (u32) (M2C_FIELD(arg0, u32 *, 0x3C) + M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x50));
    func_0205cd30(arg0);
}
