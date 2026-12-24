/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_0222276c();
s32 func_020aa570();
void func_020a80cc();
extern M2C_UNK data_021ec7a8;

void func_ov065_02222a24(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020aa570(func_ov065_0222276c(arg0 + 0x46C, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov065_0222276c(arg0 + 0x46C, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    func_020a80cc((s32) &data_021ec7a8, 1);
}
