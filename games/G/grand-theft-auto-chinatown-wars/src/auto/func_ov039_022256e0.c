/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov039_022256d8();
s32 func_020a74d8();
void func_ov039_022256e0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (func_020a74d8(func_ov039_022256d8(arg0 + 0x46C, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov039_022256d8(arg0 + 0x46C, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5);
}
