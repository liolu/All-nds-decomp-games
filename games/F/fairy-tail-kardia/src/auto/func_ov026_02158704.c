/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov026_0215eff4;

s32 func_ov026_02158704(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov026_0215eff4 + (arg0 * 4)));
}
