/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov101_022240d8();
s32 func_020a74d8();
void func_ov101_02224b5c();
void func_ov101_022272dc(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5 = 0;
    temp_r4 = arg0 + 0xFC;
    do {
        if (func_020a74d8(func_ov101_022240d8(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov101_022240d8(temp_r4, var_r5);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_ov101_02224b5c(arg0 + 0x1C, 0);
}
