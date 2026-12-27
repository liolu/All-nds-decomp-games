/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020b1e64;

s32 func_020330b8(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020b1e64 + (arg1 * 4)));
}
