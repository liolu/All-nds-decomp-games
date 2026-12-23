/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201cfb0();                            /* extern */
M2C_UNK func_0201cfe8();            /* extern */
M2C_UNK func_0201d0b0();                            /* extern */

void func_02024c3c(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r7;
    u32 temp_r2;
    u32 temp_r4;
    u32 temp_r6;

    sp0 = arg1;
    if (arg1 != 0) {
        func_0201cfb0();
    }
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xC) * 8;
    if (temp_r2 != 0) {
        func_0201cfe8(arg0 + M2C_FIELD(arg0, s32 *, 0x14), (u32) (M2C_FIELD(arg0, s32 *, 8) << 0x10) >> 0xD, temp_r2);
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) (1 | M2C_FIELD(arg0, u16 *, 0x10));
    }
    temp_r6 = M2C_FIELD(arg0, u16 *, 0x1C) * 8;
    if (temp_r6 != 0) {
        temp_r4 = (u32) (M2C_FIELD(arg0, s32 *, 0x18) << 0x10) >> 0xD;
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x28);
        func_0201cfe8(arg0 + M2C_FIELD(arg0, s32 *, 0x24), temp_r4, temp_r6);
        func_0201cfe8(arg0 + temp_r7, ((u32) (temp_r4 & 0x1FFFF) >> 1) + 0x20000 + ((u32) (0x40000 & temp_r4) >> 2),
                      temp_r6 >> 1);
        M2C_FIELD(arg0, u16 *, 0x20) = (u16) (1 | M2C_FIELD(arg0, u16 *, 0x20));
    }
    if (sp0 != 0) {
        func_0201d0b0();
    }
}
