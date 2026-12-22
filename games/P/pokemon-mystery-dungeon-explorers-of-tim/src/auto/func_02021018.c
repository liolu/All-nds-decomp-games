/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022a3034;

u8 func_02021018(s32 arg0) {
    u8 var_r0;

    if (*((M2C_UNK *) ((s8 *) &data_022a3034 + (arg0 * 0xE4))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
