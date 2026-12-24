/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov061_02221464();
s32 func_020aa570();
void func_020a829c();
extern M2C_UNK data_021ec7a8;

void func_ov061_0222142c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x5C;
    do {
        if (func_020aa570(func_ov061_02221464(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov061_02221464(temp_r4, var_r5);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 3);
    func_020a829c((s32) &data_021ec7a8);
}
