/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02136728;

void func_020d029c(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02136728 + (arg1 * 4))) = arg0;
}
