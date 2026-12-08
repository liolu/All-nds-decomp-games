/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021d96bc;

s32 func_ov005_0217bfc4(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov005_021d96bc + (arg0 * 4)));
}
