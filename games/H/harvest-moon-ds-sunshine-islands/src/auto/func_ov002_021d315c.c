/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_ov002_021d4554;

void *func_ov002_021d315c(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_ov002_021d4554 + (var_r3 << 6)))) {
        return (M2C_UNK *) ((s8 *) &data_ov002_021d4554 + (var_r3 << 6));
    }
    var_r3 += 1;
    if (var_r3 >= 0x16) {
        return NULL;
    }
    goto loop_1;
}
