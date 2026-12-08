/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021adfcc;

void func_ov038_021675f8(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_ov038_021adfcc + (arg0 * 4))) = arg1;
}
