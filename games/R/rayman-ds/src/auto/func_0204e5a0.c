/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020c2e1c;

u8 func_0204e5a0(s32 arg0) {
    u8 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == *((M2C_UNK *) ((s8 *) &data_020c2e1c + (var_r3 * 4)))) {
        return var_r3;
    }
    var_r3 += 1;
    if ((u32) var_r3 >= 0x1EU) {
        return var_r3;
    }
    goto loop_1;
}
