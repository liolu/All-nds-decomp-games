/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02135b00;

s32 func_020a1b34(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_02135b00 + (arg0 * 4))) != 0) {
        return 1;
    }
    return 0;
}
