/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_0215b6e8;

s32 func_ov000_02131e74(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov000_0215b6e8 + (arg0 * 4)));
}
