/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219cbd0;

void func_ov006_02167694(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_ov006_0219cbd0 + (arg0 * 4))) = arg1;
}
