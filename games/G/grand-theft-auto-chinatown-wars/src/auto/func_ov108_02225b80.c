/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov108_02225bb0();
s32 func_020aa570();
void func_ov108_02225b80(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 0;
    temp_r4 = arg0 + 0x6C;
    do {
        if (func_020aa570(func_ov108_02225bb0(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov108_02225bb0(temp_r4, var_r5);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
