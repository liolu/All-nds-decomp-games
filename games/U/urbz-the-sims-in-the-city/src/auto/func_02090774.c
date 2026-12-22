/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_021474f8;
extern s32 data_027c0004;
extern M2C_UNK data_027c0070;

u8 func_02090774(s32 arg0) {
    u8 var_r0;

    if (*((M2C_UNK *) ((s8 *) &data_027c0070 + (data_027c0004 * 0x8C))) != 0xC) {
        return 0U;
    }
    if (data_021474f8 == arg0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
