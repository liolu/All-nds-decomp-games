/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov102_022232d4();
s32 func_020a74d8();
s32 func_ov102_022233b0();
void func_ov102_02223988(s32 arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    temp_r6 = arg0 + 0x5C;
    do {
        if (func_020a74d8(func_ov102_022232d4(temp_r6, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov102_022232d4(temp_r6, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = 0;
    temp_r5 = arg0 + 0x7C;
    do {
        if (func_020a74d8(func_ov102_022233b0(temp_r5, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov102_022233b0(temp_r5, var_r4_2);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
}
