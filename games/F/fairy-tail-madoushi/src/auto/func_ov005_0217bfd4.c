/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021d9658;

s32 func_ov005_0217bfd4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov005_021d9658 + (arg0 * 4)));
}
