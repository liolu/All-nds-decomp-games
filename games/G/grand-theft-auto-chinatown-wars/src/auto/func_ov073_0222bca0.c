/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
s32 func_ov073_02227bbc();                          /* extern */
M2C_UNK func_ov073_0222a7b0();              /* extern */
M2C_UNK func_ov073_0222a7b8();                      /* extern */
s32 func_ov073_0222a7d0();                       /* extern */
s32 func_ov073_0222a7d4();                  /* extern */
s32 func_ov073_0222a7dc();                       /* extern */
M2C_UNK func_ov073_0222ad2c();              /* extern */
s32 func_ov073_0222bd70();                  /* extern */
s32 func_ov073_0222bd78();                       /* extern */

void func_ov073_0222bca0(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_ov073_0222ad2c(arg0 + 0x7CC, 2);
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
    var_r4_3 = 0;
    if (func_ov073_0222bd78(arg0 + 0xED4) > 0) {
        do {
            func_ov073_0222bd70(arg0 + 0xED4, var_r4_3);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov073_0222bd70(arg0 + 0xED4, var_r4_3), 0);
            }
            var_r4_3 += 1;
        } while (var_r4_3 < func_ov073_0222bd78(arg0 + 0xED4));
    }
}
