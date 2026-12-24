/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020071e0();
void func_02007180(s32 arg0, s32 arg1) {
    void *var_r4;
    u32 temp_r6;
    u32 var_r5;
    var_r4  = arg1 + 4;
    temp_r6 = (*((M2C_UNK *) arg1)) & 0x7FFFFFFF;
    var_r5  = 0;
    if (temp_r6 != 0) {
        do {
            func_020071e0(arg0 + 0x500, *((s32 *) (((s8 *) var_r4) + 4)));
            var_r5 += 1;
            var_r4 += 8;
        } while (var_r5 < temp_r6);
    }
}
