/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff608;

u16 func_0202e684(s32 arg0) {
    u16 temp_r1;

    temp_r1                                             = (*((M2C_UNK *) ((s8 *) &data_020ff608 + (arg0 * 4))) * 0x6D) + 0x3FD;
    *((M2C_UNK *) ((s8 *) &data_020ff608 + (arg0 * 4))) = (s32) temp_r1;
    return temp_r1;
}
