/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s8 data_0209a554;

s32 func_020277d8(s32 arg0) {
    s32 var_r3;
    s8 *var_r2;

    var_r2 = &data_0209a554;
    var_r3 = 0;
loop_1:
    if (*var_r2 == arg0) {
        return var_r3;
    }
    var_r3 += 1;
    var_r2 += 1;
    if (var_r3 >= 0x10) {
        return -1;
    }
    goto loop_1;
}
