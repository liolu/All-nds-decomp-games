/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae2bc;

void func_ov038_021679a0(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_ov038_021ae2bc + (arg0 * 4))) = *((M2C_UNK *) ((s8 *) &data_ov038_021ae2bc + (arg0 * 4))) + 1;
}
