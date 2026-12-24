/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

extern M2C_UNK data_020b3888;
extern M2C_UNK data_020b388c;

s32 func_02097ab4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;

    if ((arg0 < -0x1000) || (arg0 > 0x1000)) {
        return 0;
    }
    temp_r2 = (s32) (arg0 + 0x1000) >> 2;
    temp_r3 = arg0 & 3;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b3888 + (temp_r2 * 4)));
    if (temp_r3 == 0) {
        return temp_r0;
    }
    return temp_r0 + ((s32) (temp_r3 * (*((M2C_UNK *) ((s8 *) &data_020b388c + (temp_r2 * 4))) - temp_r0)) >> 2);
}
