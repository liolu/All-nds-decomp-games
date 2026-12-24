/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov054_02222b00();         /* extern */
M2C_UNK func_ov054_022255bc();        /* extern */
M2C_UNK func_ov054_022255c8();        /* extern */
M2C_UNK func_ov054_02226ac0(); /* extern */
M2C_UNK func_ov054_02226b18();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov054_0222699c(s32 arg0) {
    s32 sp28[4];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r4_2;

    func_ov054_022255bc(&sp28[2], arg0 + 0x1C);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(&sp28[2]) != 0) {
        func_ov054_022255bc(sp28, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp28) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp28);
    }
    func_02016c68(&sp28[2]);
    if (var_r4 != 0) {
        func_ov054_02222b00(arg0 + 0x1C, 1, 0);
        func_02002008(sp24, 1);
        func_ov054_02226ac0(arg0 + 0x1C, 5, 2, sp24);
        func_ov054_02226b18(arg0 + 0x1C, 0);
        func_020b400c(sp1C, &data_021ec67c);
        func_ov054_022255c8(arg0 + 0x1C, sp1C);
        func_020a2660(sp1C);
    }
    func_ov054_022255bc(sp14, arg0 + 0xBC);
    var_r6_2 = 0;
    var_r4_2 = 0;
    if (func_020a74d8(sp14) != 0) {
        func_ov054_022255bc(spC, arg0 + 0xBC);
        var_r6_2 = 1;
        if (func_020a6f30(spC) != 0) {
            var_r4_2 = 1;
        }
    }
    if (var_r6_2 != 0) {
        func_02016c68(spC);
    }
    func_02016c68(sp14);
    if (var_r4_2 != 0) {
        func_ov054_02222b00(arg0 + 0xBC, 1, 0);
        func_02002008(sp8, 1);
        func_ov054_02226ac0(arg0 + 0xBC, 5, 2, sp8);
        func_ov054_02226b18(arg0 + 0xBC, 0);
        func_020b400c(sp0, &data_021ec67c);
        func_ov054_022255c8(arg0 + 0xBC, sp0);
        func_020a2660(sp0);
    }
    func_020af454(arg0);
}
