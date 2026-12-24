/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8dc8();                            /* extern */
s32 func_ov089_022235a0();                  /* extern */
M2C_UNK func_ov089_02223738();              /* extern */
s32 func_ov089_02223740();                  /* extern */

void func_ov089_02223748(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r5_2;

    func_020af454();
    var_r5  = 0;
    temp_r4 = arg0 + 0x2C;
    do {
        func_ov089_02223740(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov089_02223740(temp_r4, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    var_r5_2  = 0;
    temp_r4_2 = arg0 + 0x1C;
    do {
        func_ov089_022235a0(temp_r4_2, var_r5_2);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov089_022235a0(temp_r4_2, var_r5_2), 0);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    var_r4 = 0;
    do {
        func_ov089_02223738(arg0 + 0x3C, var_r4);
        func_020b8dc8();
        var_r4 += 1;
    } while (var_r4 < 2);
}
