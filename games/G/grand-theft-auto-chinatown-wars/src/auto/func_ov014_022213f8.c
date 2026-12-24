/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a1984();                   /* extern */
s32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020abbdc();   /* extern */
s32 func_ov014_02220c1c();                  /* extern */

s32 func_ov014_022213f8(s32 arg0, s32 arg1, s32 arg2, M2C_UNK *arg3, M2C_UNK *arg4) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r5;

    func_02001c44(sp24);
    func_020a1984(sp8);
    if (func_ov014_02220c1c(arg0 + 0x5C, 0) != 0) {
        return 0;
    }
    func_02001ff8(spC, arg2);
    func_020a2998(sp18, spC, arg1);
    func_02001c54(sp24, sp18);
    func_020a2990(sp4, sp24);
    func_02001960(sp8, sp4);
    func_020abbdc(sp0, sp8, arg0 + 0x5C);
    temp_r5 = func_020a22f4(sp0);
    if (arg3 != NULL) {
        func_02001c48(sp24);
        func_02001c54(arg3, sp24);
    }
    if (arg4 != NULL) {
        func_02001960(arg4, sp8);
    }
    return temp_r5;
}
