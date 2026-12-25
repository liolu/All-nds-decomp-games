/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020b8058;
extern M2C_UNK data_020b805c;

s32 func_0204c2a0(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    M2C_UNK *var_r3;

    var_r1 = 0;
    if (arg0 == 0) {
        var_r3 = &data_020b8058;
        var_r2 = 0;
    loop_2:
        if (M2C_FIELD(var_r3, s32 *, 4) == 0) {
            var_r1 = (var_r2 * 0x68) + (s32) &data_020b805c;
        } else {
            var_r2 += 1;
            var_r3 = (M2C_UNK *) ((s8 *) var_r3 + 0x68);
            if (var_r2 >= 4) {

            } else {
                goto loop_2;
            }
        }
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 4);
    }
    return var_r1;
}
