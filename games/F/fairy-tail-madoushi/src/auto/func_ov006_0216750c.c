/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219cbc0;

void func_ov006_0216750c(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_ov006_0219cbc0 + (arg0 * 4))) = arg1;
}
