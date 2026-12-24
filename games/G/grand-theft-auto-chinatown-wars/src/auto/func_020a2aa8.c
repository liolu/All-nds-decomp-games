/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84f8(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a1984();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2a98();        /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020b4054();              /* extern */

s32 func_020a2aa8(s32 arg0, s32 arg1) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp3C);
    func_020a1984(sp8);
    func_020b4054(sp30, arg1);
    func_02001ff8(sp18, arg0);
    func_020a6cf8(spC, arg1);
    func_020a2998(sp24, sp18, spC);
    func_02001c54(sp3C, sp24);
    func_01ff84f8(sp0, sp30, sp3C);
    func_020a2a98(sp8, sp0);
    if (func_020a2290(sp8, 0) != 0) {
        return 3;
    }
    return 2;
}
