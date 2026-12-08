/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov007_02165a88;

s32 func_ov007_0215f66c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov007_02165a88 + (arg0 * 4)));
}
