/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_02148f2c;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

u8 func_0209c564(void) {
    u8 var_r0;

    if ((u32) * ((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) < (u32) data_02148f2c) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
