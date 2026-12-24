/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov101_022240d8();
s32 func_020a74d8();
s32 func_ov101_022264e0();
void func_ov101_02224b5c();
void func_ov101_0222728c(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r4_2;

    func_020af454(arg0);
    var_r4 = 0;
    do {
        if (func_020a74d8(func_ov101_022240d8(arg0 + 0x2BC, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov101_022240d8(arg0 + 0x2BC, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov101_02224b5c(func_ov101_022264e0(arg0 + 0x1C, var_r4_2), arg1);
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
}
