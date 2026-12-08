/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov022_0215bd9c;

s32 func_ov022_02158604(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov022_0215bd9c + (arg0 * 4)));
}
