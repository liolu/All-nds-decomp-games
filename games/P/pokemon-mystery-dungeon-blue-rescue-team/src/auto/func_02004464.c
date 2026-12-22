/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_02091f48;

u8 func_02004464(s32 arg0, s32 arg1) {
    u8 var_r0;

    if (arg1 == 0) {
        return 0U;
    }
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_02091f48 + (arg1 * 4))) <= arg0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
