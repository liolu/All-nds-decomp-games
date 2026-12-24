/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020da7c8;

s32 func_0202c920(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if ((1 << arg1) & M2C_FIELD(**((s32 **) ((s8 *) &data_020da7c8 + (arg0 * 4))), u16 *, 6)) {
        var_r3 = 0;
    }
    return var_r3;
}
