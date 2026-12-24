/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6ff0();                            /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
s32 func_020a7508();                                /* extern */
s32 func_ov089_022267a0();                  /* extern */

void func_ov089_02226f68(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_ov089_022267a0(arg0 + 0x3C8, var_r4);
        if (func_020a74d8() != 0) {
            func_ov089_022267a0(arg0 + 0x3C8, var_r4);
            if (func_020a7508() != 0) {
                func_ov089_022267a0(arg0 + 0x3C8, var_r4);
                func_020a6ff0();
            }
            func_020a72ac(func_ov089_022267a0(arg0 + 0x3C8, var_r4), 0);
        }
        func_ov089_022267a0(arg0 + 0x354, var_r4);
        if (func_020a74d8() != 0) {
            func_ov089_022267a0(arg0 + 0x354, var_r4);
            if (func_020a7508() != 0) {
                func_ov089_022267a0(arg0 + 0x354, var_r4);
                func_020a6ff0();
            }
            func_020a72ac(func_ov089_022267a0(arg0 + 0x354, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
