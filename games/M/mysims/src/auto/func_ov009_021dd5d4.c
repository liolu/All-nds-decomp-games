/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov009_021e3bec;

s32 func_ov009_021dd5d4(u32 arg0) {
    if (arg0 < 13U) {
        return *((M2C_UNK *) ((s8 *) &data_ov009_021e3bec + (arg0 * 4)));
    }
    return 0;
}
