/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d3c0();     /* extern */
s32 func_0201d458(); /* extern */
M2C_UNK func_0201d4e4();   /* extern */
s32 func_0201d644();                  /* extern */

void func_0201d574(void *arg0, void *arg1) {
    M2C_UNK sp4;
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x7C);
    if ((temp_r1 != 0) && (M2C_FIELD(arg1, u8 *, 1) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
        return;
    }
    if ((((temp_r1 != 0) && (M2C_FIELD(arg1, u8 *, 0x40) != 0)) || (M2C_FIELD(arg1, u8 *, 2) != 0)) &&
        (func_0201d3c0(arg0, arg1 + 0x14, arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x30)) != 0)) {
        func_0201d4e4(&sp4, arg0, arg1 + 0x14);
        if (func_0201d458(arg0, &sp4, arg0 + 0x24, arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
            M2C_FIELD(arg0, s32 *, 0x78) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x7C) = 1U;
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x7C) != 0) && (M2C_FIELD(arg1, u8 *, 0x40) != 0) && (func_0201d644(arg0, arg1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x7C) == 0) && (M2C_FIELD(arg1, u8 *, 2) != 0) &&
        (func_0201d3c0(arg0, arg1 + 0x14, arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0x34)) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x7C) = 1U;
    }
}
