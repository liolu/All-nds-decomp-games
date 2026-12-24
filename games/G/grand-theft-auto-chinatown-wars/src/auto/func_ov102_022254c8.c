/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov102_022254f8();
s32 func_020a74d8();
void func_ov102_022254c8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020a74d8(func_ov102_022254f8(arg0 + 0x3D8, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov102_022254f8(arg0 + 0x3D8, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
