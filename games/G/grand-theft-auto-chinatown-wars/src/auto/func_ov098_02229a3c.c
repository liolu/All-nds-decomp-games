/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov098_0222866c();
s32 func_020a74d8();
s32 func_ov098_022243e0();
s32 func_ov098_02229b14();
s32 func_ov098_02224500();
void func_ov098_02229b1c();
s32 func_ov098_02224344();
void func_ov098_02229b44();
void func_ov098_02229a3c(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020af454(arg0);
    var_r4 = 0;
    do {
        if (func_020a74d8(func_ov098_0222866c(arg0 + 0xDC4, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov098_0222866c(arg0 + 0xDC4, var_r4);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        if (func_020a74d8(func_ov098_022243e0(arg0 + 0xDEC, var_r4_2)) != 0) {
            {
                s32 *obj = (s32 *) func_ov098_022243e0(arg0 + 0xDEC, var_r4_2);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    if (func_020a74d8(func_ov098_02229b14(arg0 + 0xFBC, 0)) != 0) {
        {
            s32 *obj = (s32 *) func_ov098_02229b14(arg0 + 0xFBC, 0);
            (**(M2C_UNK (***)()) obj)(obj);
        }
    }
    var_r4_3 = 0;
    do {
        if (func_020a74d8(func_ov098_02224500(arg0 + 0xFC4, var_r4_3)) != 0) {
            {
                s32 *obj = (s32 *) func_ov098_02224500(arg0 + 0xFC4, var_r4_3);
                (**(M2C_UNK (***)()) obj)(obj);
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    func_ov098_02229b1c(arg0 + 0x1C);
    var_r4_4 = 0;
    do {
        func_ov098_02224344(arg0 + 0xDFC, var_r4_4);
        func_ov098_02229b44();
        var_r4_4 += 1;
    } while (var_r4_4 < 8);
}
