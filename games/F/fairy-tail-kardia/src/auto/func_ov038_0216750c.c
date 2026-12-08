/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae2f4;

s32 func_ov038_0216750c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov038_021ae2f4 + (arg0 * 4)));
}
