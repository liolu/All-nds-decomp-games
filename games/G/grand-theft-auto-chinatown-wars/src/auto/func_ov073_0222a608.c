/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
s32 func_ov073_02227bbc();                          /* extern */
s32 func_ov073_0222850c();                       /* extern */
s32 func_ov073_02228e48();                          /* extern */
s32 func_ov073_0222a294();                       /* extern */
M2C_UNK func_ov073_0222a2c0();                   /* extern */
s32 func_ov073_0222a724();                       /* extern */
M2C_UNK func_ov073_0222a730();                   /* extern */
M2C_UNK func_ov073_0222a790();                   /* extern */
M2C_UNK func_ov073_0222a7b0();              /* extern */
M2C_UNK func_ov073_0222a7b8();                      /* extern */
s32 func_ov073_0222a7d0();                       /* extern */
s32 func_ov073_0222a7d4();                  /* extern */
s32 func_ov073_0222a7dc();                       /* extern */
M2C_UNK func_ov073_0222a7e0();                   /* extern */
M2C_UNK func_ov073_0222a7f8();              /* extern */
M2C_UNK func_ov073_0222a800();                      /* extern */
s32 func_ov073_0222a80c();                       /* extern */
M2C_UNK func_ov073_0222a810();                   /* extern */

void func_ov073_0222a608(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_ov073_0222a2c0(arg0 + 0x7CC);
    if (func_ov073_0222a724(arg0 + 0x3B8) != 0) {
        func_ov073_0222a730(arg0 + 0x3B8);
    }
    if (func_ov073_0222a294(arg0 + 0x7CC) != 0) {
        func_ov073_0222a790(arg0 + 0x7CC);
    }
    var_r4 = 0;
    if (func_ov073_0222a7d0(arg0 + 0x834) > 0) {
        do {
            func_ov073_0222a7b0(arg0 + 0x834, var_r4);
            if (func_ov073_02227bbc() != 0) {
                func_ov073_0222a7b0(arg0 + 0x834, var_r4);
                func_ov073_0222a7b8();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov073_0222a7d0(arg0 + 0x834));
    }
    var_r4_2 = 0;
    if (func_ov073_0222a7dc(arg0 + 0xEAC) > 0) {
        do {
            func_ov073_0222a7d4(arg0 + 0xEAC, var_r4_2);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov073_0222a7d4(arg0 + 0xEAC, var_r4_2), 0);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < func_ov073_0222a7dc(arg0 + 0xEAC));
    }
    if (func_ov073_0222850c(arg0 + 0xF0C) != 0) {
        func_ov073_0222a7e0(arg0 + 0xF0C);
    }
    var_r4_3 = 0;
    if (func_ov073_0222a80c(arg0 + 0xF7C) > 0) {
        do {
            func_ov073_0222a7f8(arg0 + 0xF7C, var_r4_3);
            if (func_ov073_02228e48() != 0) {
                func_ov073_0222a7f8(arg0 + 0xF7C, var_r4_3);
                func_ov073_0222a800();
            }
            var_r4_3 += 1;
        } while (var_r4_3 < func_ov073_0222a80c(arg0 + 0xF7C));
    }
    func_ov073_0222a810(arg0 + 0x1064);
}
