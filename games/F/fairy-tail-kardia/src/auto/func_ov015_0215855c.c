/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov015_0215bf48;

s32 func_ov015_0215855c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov015_0215bf48 + (arg0 * 4)));
}
