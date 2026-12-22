/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_027c0004;
extern M2C_UNK data_027c007c;

s32 func_0202b2b4(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = *((M2C_UNK *) ((s8 *) &data_027c007c + (data_027c0004 * 0x8C)));
    if ((s32) (arg1 - arg0) < 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
