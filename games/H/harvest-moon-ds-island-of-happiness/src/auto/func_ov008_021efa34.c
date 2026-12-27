/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

extern M2C_UNK data_ov008_021fb0cc;

void func_ov008_021efa34(s32 arg0, s32 arg1) {
    if (arg0 < 0x32) {
        return;
    }
    if (arg0 > 0xFE) {
        return;
    }
    *((M2C_UNK *) ((s8 *) &data_ov008_021fb0cc + (arg0 * 4))) = arg1;
}
