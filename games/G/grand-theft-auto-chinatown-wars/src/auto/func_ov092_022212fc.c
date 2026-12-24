/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_020a173c();   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_ov092_02221358();        /* extern */

void func_ov092_022212fc(s32 arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_02001c44(sp3C);
    func_02001ff8(sp24, arg2);
    func_020a2998(sp30, sp24, arg1);
    func_02001c54(sp3C, sp30);
    func_ov092_02221358(sp3C, 2);
    func_02001ff8(sp0, sp3C);
    func_02001ff8(spC, arg1);
    func_01ff91c0(sp18, spC, sp3C);
    func_020a173c(arg0, sp18, sp0);
}
