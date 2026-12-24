/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c48();                      /* extern */
M2C_UNK func_02001c54();           /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();               /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_ov000_02206820(); /* extern */

void func_ov000_0221272c(void *arg0, s32 arg1, M2C_UNK *arg2, M2C_UNK *arg3, s32 arg4, u8 arg5) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x64) = arg1;
    func_02001c54(arg0 + 0x40, arg2);
    func_02001c54(arg0 + 0x4C, arg3);
    M2C_FIELD(arg0, s32 *, 0x3C) = arg4;
    func_02001ff8(sp1C, arg0 + 0x40);
    func_020a2998(sp28, sp1C, arg0 + 0x4C);
    func_02001970(spC, 0x800);
    func_ov000_02206820(sp34, sp28, spC);
    func_02001c54(arg0 + 0x58, sp34);
    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp10, sp8, sp4, sp0);
    if (func_02016c9c(arg0 + 0x58, sp10) != 0) {
        func_02001c48(arg0 + 0x58);
    }
    M2C_FIELD(arg0, s8 *, 0x35) = 1;
    if (arg5 != 0) {
        M2C_FIELD(arg0, s8 *, 0x35) = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x36)  = (u8) arg5;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
