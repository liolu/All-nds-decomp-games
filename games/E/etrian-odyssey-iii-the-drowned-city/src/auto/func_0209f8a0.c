/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020e9918;

s32 func_0209f8a0(s32 arg0, s32 arg1) {
    return (arg1 * 6) + *((M2C_UNK *) ((s8 *) &data_020e9918 + (arg0 * 0x10)));
}
