/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov065_022226fc();
s32 func_020a74d8();
void func_020a71f4();
s32 func_ov065_022226f4();
s32 func_020aa570();
void func_ov065_02224050(s32 arg0) {
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r5;
    var_r5  = 0;
    temp_r4 = arg0 + 0x34;
    temp_r6 = arg0;
    temp_r6 = temp_r6 + 0x70;
    do {
        if (func_020a74d8(func_ov065_022226fc(temp_r4, var_r5)) != 0) {
            func_020a71f4(func_ov065_022226fc(temp_r4, var_r5), 0);
        }
        if (func_020aa570(func_ov065_022226f4(temp_r6, var_r5))) {
            {
                s32 *obj = (s32 *) func_ov065_022226f4(temp_r6, var_r5);
                (*(*((M2C_UNK(***)()) obj)))(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
