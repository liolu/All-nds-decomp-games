/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a80cc();
s32 func_ov052_0222235c();
s32 func_020aa570();
extern M2C_UNK data_021ec7a8;

void func_ov052_02222320(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020a80cc((s32) &data_021ec7a8, 1);
    var_r4 = 0;
    temp_r5 = arg0 + 0x2C;
    do {
        if (func_020aa570(func_ov052_0222235c(temp_r5, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov052_0222235c(temp_r5, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
