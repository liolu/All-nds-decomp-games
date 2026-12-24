/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e1dc();
extern M2C_UNK data_021753b0;
extern s32 data_021e327c;
s32 func_02098fd8(void) {
    s32 temp_r0;
    s32 var_r4;
    s32 *var_r5;
    var_r5 = &data_021e327c;
    var_r4 = 0;
    do {
        temp_r0 = func_0200e1dc((s32) (&data_021753b0), 0x400);
        var_r4 += 1;
        *var_r5 = temp_r0;
        var_r5  = (s32 *) (((s8 *) var_r5) + 4);
    } while (var_r4 < 0x2C);
    return temp_r0;
}
