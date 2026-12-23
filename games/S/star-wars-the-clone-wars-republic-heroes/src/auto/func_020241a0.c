/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02022734();                      /* extern */
M2C_UNK func_020242b8();               /* extern */
M2C_UNK func_020243ec();               /* extern */
M2C_UNK func_020244d4();               /* extern */
M2C_UNK func_020245b8();               /* extern */
M2C_UNK func_02080dc4();                 /* extern */

void *func_020241a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_02022734(arg0 + 4);
    func_02022734(arg0 + 0x24);
    func_02022734(arg0 + 0x44);
    func_02022734(arg0 + 0x64);
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = arg4;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x90) = arg3;
    func_02080dc4(arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0) + 0x624);
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s8 *, 0xE4)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE5)  = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s8 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s8 *, 0xF1)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10C) = 0;
    func_020242b8(arg0, &arg5);
    sp8 = arg5 + M2C_FIELD(arg0, s32 *, 0x84);
    func_020244d4(arg0, &sp8);
    sp4 = arg5 + M2C_FIELD(arg0, s32 *, 0x84);
    func_020243ec(arg0, &sp4);
    sp0 = arg5 + M2C_FIELD(arg0, s32 *, 0x84);
    func_020245b8(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0x14D8;
    M2C_FIELD(arg0, s32 *, 0xF4)  = 0x14D8;
    return arg0;
}
