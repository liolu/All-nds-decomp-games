/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b8744();                         /* extern */
s32 func_ov077_02221be8();                  /* extern */
M2C_UNK func_ov077_02222f80();                   /* extern */
M2C_UNK func_ov077_02223744();                   /* extern */
M2C_UNK func_ov077_02223858();              /* extern */

void func_ov077_022241e4(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_ov077_02222f80(arg0 + 0x2DC);
    func_ov077_02223744(arg0 + 0x1FC);
    var_r4 = 0;
    do {
        func_ov077_02221be8(arg0 + 0x314, var_r4);
        if (func_020a74d8() != 0) {
            func_ov077_02221be8(arg0 + 0x314, var_r4);
            if (func_020a6f30() != 0) {
                func_020a7004(func_ov077_02221be8(arg0 + 0x314, var_r4), 0, 0, 0, 0, 0, 1, 0, 0, 0);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov077_02221be8(arg0 + 0x324, var_r4_2);
        if (func_020a74d8() != 0) {
            func_ov077_02221be8(arg0 + 0x324, var_r4_2);
            if (func_020a6f30() != 0) {
                func_020a7004(func_ov077_02221be8(arg0 + 0x324, var_r4_2), 0, 0, 0, 0, 0, 1, 0, 0, 0);
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020b8744(arg0 + 0x5C);
    }
    func_ov077_02223858(arg0 + 0x334, 0);
    if (func_020a74d8() != 0) {
        func_ov077_02223858(arg0 + 0x334, 0);
        if (func_020a6f30() != 0) {
            func_ov077_02223858(arg0 + 0x334, 0);
            func_020b8744();
        }
    }
    func_ov077_02223858(arg0 + 0x334, 1);
    if (func_020a74d8() != 0) {
        func_ov077_02223858(arg0 + 0x334, 1);
        if (func_020a6f30() != 0) {
            func_ov077_02223858(arg0 + 0x334, 1);
            func_020b8744();
        }
    }
}
