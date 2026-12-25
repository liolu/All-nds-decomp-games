/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f17e8;

s8 func_ov002_020de5a4(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_ov002_020f17e8 + (arg1 * 4)));
    return (s8) ((arg0 * temp_r1) / 100);
}
