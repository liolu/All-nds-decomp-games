/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov062_02221370();                   /* extern */
s32 func_ov062_0222249c();                  /* extern */
s32 func_ov062_022224a4();                  /* extern */
extern M2C_UNK data_021ec67c;

void func_ov062_02222414(s32 arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020a7298(&data_021ec67c, 1);
    func_ov062_02221370(arg0 + 0x88);
    if (func_020a74d8(arg0 + 0xBC) != 0) {
        func_020a72ac(arg0 + 0xBC, 0);
    }
    var_r4  = 0;
    temp_r6 = arg0 + 0x70;
    do {
        func_ov062_0222249c(temp_r6, var_r4);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov062_0222249c(temp_r6, var_r4), 0);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4_2 = 0;
    temp_r5  = arg0 + 0x58;
    do {
        func_ov062_022224a4(temp_r5, var_r4_2);
        if (func_020a74d8() != 0) {
            func_020a72ac(func_ov062_022224a4(temp_r5, var_r4_2), 0);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
}
