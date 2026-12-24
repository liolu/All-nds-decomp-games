/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_022226fc();
s32 func_020a74d8();
void func_ov065_02223d64(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x34;
    do {
        if (func_020a74d8(func_ov065_022226fc(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov065_022226fc(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
