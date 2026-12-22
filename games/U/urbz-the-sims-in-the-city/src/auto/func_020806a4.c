/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02147194;
extern s32 data_027c0004;

u8 func_020806a4(void) {
    u8 var_r0;

    if (*((M2C_UNK *) ((s8 *) &data_02147194 + (data_027c0004 << 5))) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
