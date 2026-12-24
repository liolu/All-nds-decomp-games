/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov102_022220b0();
s32 func_020a74d8();
void func_020a3b24();
void func_02016c80();
void func_ov102_0222264c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    var_r5  = 0;
    temp_r4 = arg0 + 0x40;
    do {
        if (func_020a74d8(func_ov102_022220b0(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov102_022220b0(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020a3b24(0, 0);
    func_02016c80(arg0 + 0x38);
}
