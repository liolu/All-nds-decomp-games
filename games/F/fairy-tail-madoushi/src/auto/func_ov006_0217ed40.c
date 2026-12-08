/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_02199094;

s32 func_ov006_0217ed40(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov006_02199094 + (arg0 * 0x30)));
}
