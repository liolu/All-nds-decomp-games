/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae2ac;

void func_ov038_02167968(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_ov038_021ae2ac + (arg0 * 4))) = *((M2C_UNK *) ((s8 *) &data_ov038_021ae2ac + (arg0 * 4))) + 1;
}
