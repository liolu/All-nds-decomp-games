/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov096_02224b08();
s32 func_ov096_0222408c();
s32 func_020a74d8();
void func_ov096_02225adc(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    func_020af454(arg0);
    func_ov096_02224b08(arg0);
    var_r4  = 0;
    temp_r5 = arg0 + 0x1C;
    do {
        if (func_020a74d8(func_ov096_0222408c(temp_r5, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov096_0222408c(temp_r5, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
