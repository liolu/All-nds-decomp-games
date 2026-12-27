/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205df1c;

void func_020137bc(s32 arg0) {
    u32 temp_r1;

    temp_r1                                             = *((M2C_UNK *) ((s8 *) &data_0205df1c + (arg0 * 4))) + 0x20;
    *((M2C_UNK *) ((s8 *) &data_0205df1c + (arg0 * 4))) = temp_r1;
    if (temp_r1 > 0x1D80U) {
        *((M2C_UNK *) ((s8 *) &data_0205df1c + (arg0 * 4))) = 0x1D80;
    }
}
