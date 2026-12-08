/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov001_020ce470;

s32 func_ov001_020cc9bc(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov001_020ce470 + (arg0 * 4)));
}
