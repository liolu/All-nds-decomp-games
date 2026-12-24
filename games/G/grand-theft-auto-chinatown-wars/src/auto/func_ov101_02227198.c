/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov101_02227214();
s32 func_ov101_022240d8();
s32 func_020a74d8();
s32 func_ov101_0222631c();
void func_ov101_02224b5c();
s32 func_ov101_02227284();
void func_ov101_02225974();
void func_ov101_02227198(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    func_020af454(arg0);
    func_ov101_02227214(arg0);
    if (arg2 != 0) {
        var_r5 = 0;
        do {
            if (func_020a74d8(func_ov101_022240d8(arg0 + 0x105C, var_r5)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov101_022240d8(arg0 + 0x105C, var_r5);
                    (**(M2C_UNK (***)()) obj)(obj);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
    }
    var_r5_2 = 0;
    do {
        func_ov101_02224b5c(func_ov101_0222631c(arg0 + 0x1C, var_r5_2), arg1);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xF);
    var_r5_3 = 0;
    do {
        func_ov101_02225974(func_ov101_02227284(arg0 + 0xD3C, var_r5_3), arg1);
        var_r5_3 += 1;
    } while (var_r5_3 < 8);
}
