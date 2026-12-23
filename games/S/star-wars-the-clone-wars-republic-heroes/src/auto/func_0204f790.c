/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204f7c0();           /* extern */
extern M2C_UNK data_0208dde0;

void func_0204f790(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r4;
    u8 var_r5;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_0208dde0 + (arg2 * 4)));
    var_r5  = 0;
    sp0     = arg2;
    if (temp_r4 > 0) {
        do {
            func_0204f7c0(arg0, arg1, sp0, var_r5);
            var_r5 += 1;
        } while ((s32) var_r5 < temp_r4);
    }
}
