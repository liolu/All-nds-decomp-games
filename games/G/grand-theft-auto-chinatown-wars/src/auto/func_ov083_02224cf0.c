/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_022239c0();
void func_ov083_02224d3c();
s32 func_ov083_022239d4();
s32 func_020a74d8();
void func_ov083_02224cf0(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    var_r4 = 0;
    do {
        func_ov083_02224d3c(func_ov083_022239c0(arg0 + 0x1C, var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 0xC);
    var_r4_2 = 0;
    do {
        if (func_020a74d8(func_ov083_022239d4(arg0 + 0x28C, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov083_022239d4(arg0 + 0x28C, var_r4_2);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
}
