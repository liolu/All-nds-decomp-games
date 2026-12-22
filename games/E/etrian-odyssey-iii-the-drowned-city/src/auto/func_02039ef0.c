/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e6500;

s32 func_02039ef0(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020e6500 + (arg0 * 4)));
}
