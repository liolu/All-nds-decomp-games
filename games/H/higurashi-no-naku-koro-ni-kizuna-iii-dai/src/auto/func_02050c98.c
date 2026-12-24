/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0204e0e8(s32);                         /* extern */
extern M2C_UNK data_0210da40;

void func_02050c98(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204e0e8(*((M2C_UNK *) ((s8 *) &data_0210da40 + (var_r5 * 4))));
        var_r5 += 1;
    } while (var_r5 < 2);
}
