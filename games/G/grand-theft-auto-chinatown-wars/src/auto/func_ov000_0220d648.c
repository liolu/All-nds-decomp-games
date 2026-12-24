/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a29f4();              /* extern */
s32 func_020b2308();                             /* extern */
M2C_UNK func_020b231c();   /* extern */
M2C_UNK func_ov000_0220d6d0();        /* extern */
extern M2C_UNK data_ov000_0221afc8;

void func_ov000_0220d648(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;
    s32 temp_r6;

    func_02002008(sp0, 0);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp30, sp8, sp4, sp0);
    func_020a29f4(arg2, sp30);
    func_02001ff8(sp24, arg2);
    temp_r5 = arg0 + 0xD8;
    temp_r6 = arg1 * 0x5C;
    func_ov000_0220d6d0(temp_r5 + temp_r6, sp24);
    if (func_020b2308(temp_r5 + temp_r6) == 2) {
        func_02001ff8(sp18, arg2);
        func_020b231c(&data_ov000_0221afc8, sp18, 0);
        return;
    }
    func_02001ff8(spC, arg2);
    func_020b231c(&data_ov000_0221afc8, spC, 1);
}
