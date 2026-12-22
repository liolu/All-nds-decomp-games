/* compiler: 1.2/sp2p3 -O2,p */
#include "m2c.h"

s32 func_02074894();                    /* extern */
extern M2C_UNK data_020b8cec;

s32 func_02079ba4(void) {
    s32 var_r7;

    var_r7 = 0xA;
loop_1:
    if (func_02074894(0, M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b8cec + (var_r7 * 4))), s32 *, -0x28)) == 0x7FFE) {
        return 1;
    }
    var_r7 += 1;
    if (var_r7 > 0xF) {
        return 0;
    }
    goto loop_1;
}
