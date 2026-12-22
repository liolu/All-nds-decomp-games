/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02135af4;

s32 func_020a1bbc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02135af4 + (arg0 * 4)));
}
