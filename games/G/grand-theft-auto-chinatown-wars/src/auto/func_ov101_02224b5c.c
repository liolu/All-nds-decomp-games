/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov101_022240d8();
s32 func_020a74d8();
s32 func_ov101_02224bb4();
void func_ov101_02224bc0();
void func_ov101_02222a4c();
void func_ov101_02224b5c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5  = 0;
    temp_r4 = arg0 + 0xBC;
    do {
        if (func_020a74d8(func_ov101_022240d8(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov101_022240d8(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_ov101_02224bb4(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_ov101_02224bc0(arg0 + 0x1C);
            return;
        }
        func_ov101_02222a4c(arg0 + 0x1C);
    }
}
