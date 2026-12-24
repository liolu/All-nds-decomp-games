/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020174f0();                             /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020abf08();                       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b1e8;

s32 func_ov056_02228174(void) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r4;

    func_020abcc4(sp4, &data_021ec67c);
    if (func_020a74d8(sp4) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp4);
    if (var_r4 != 0) {
        func_020a3818(spC, &data_ov056_0222b1e8);
        func_020a6cf8(sp18, &data_021ec67c);
        func_020a2998(sp24, sp18, spC);
        func_020a2990(sp0, sp24);
        if ((func_020a2290(sp0, 3) != 0) && (func_020174f0(0xB4) != 0) && (func_020abf08(&data_021ec67c) != 0)) {
            return 1;
        }
    }
    return 0;
}
