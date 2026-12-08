/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov009_021e3bc8;

s32 func_ov009_021dd5ec(u32 arg0) {
    if (arg0 < 9U) {
        return *((M2C_UNK *) ((s8 *) &data_ov009_021e3bc8 + (arg0 * 4)));
    }
    return 0;
}
