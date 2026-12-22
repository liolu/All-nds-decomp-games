/* compiler: 2.0/base */
#include "m2c.h"

extern s32 data_0210e030;
extern M2C_UNK data_0210e03c;

void func_020b46c8(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    if (arg0 == 4) {
        var_r4 = 0;
        do {
            func_020b46c8(var_r4);
            var_r4 += 1;
        } while (var_r4 < 3);
        return;
    }
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_0210e03c + (arg0 * 4)));
    if (temp_r1 != 0) {
        data_0210e030 = temp_r1;
    }
}
