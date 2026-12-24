/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f8ac8();
void func_020f9228(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 var_r4;
    s32 temp_r5;
    temp_r1 = arg1 * 8;
    var_r4  = *((s32 *) (((s8 *) arg0) + temp_r1));
    temp_r5 = arg0 + temp_r1;
    if ((var_r4 != temp_r5) && (var_r4 != temp_r5)) {
        do {
            func_020f8ac8(var_r4, arg2);
            var_r4 = *((M2C_UNK *) var_r4);
        } while (var_r4 != temp_r5);
    }
}
