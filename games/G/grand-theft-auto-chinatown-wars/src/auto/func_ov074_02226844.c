/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8dc8();                         /* extern */
s32 func_ov074_022267c4();                  /* extern */
s32 func_ov074_022267cc();                  /* extern */
s32 func_ov074_022268d4();                       /* extern */
s32 func_ov074_022268d8();                       /* extern */

void func_ov074_02226844(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    func_020af454();
    var_r5 = 0;
    if (func_ov074_022268d4(arg0 + 0x44) > 0) {
        temp_r4 = arg0 + 0x44;
        do {
            func_ov074_022267cc(temp_r4, var_r5);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov074_022267cc(temp_r4, var_r5), 0);
            }
            var_r5 += 1;
        } while (var_r5 < func_ov074_022268d4(temp_r4));
    }
    var_r5_2 = 0;
    if (func_ov074_022268d8(arg0 + 0x24) > 0) {
        temp_r4_2 = arg0 + 0x24;
        do {
            func_ov074_022267c4(temp_r4_2, var_r5_2);
            if (func_020a74d8() != 0) {
                func_020a72ac(func_ov074_022267c4(temp_r4_2, var_r5_2), 0);
            }
            var_r5_2 += 1;
        } while (var_r5_2 < func_ov074_022268d8(temp_r4_2));
    }
    func_020b8dc8(arg0 + 0x64);
}
