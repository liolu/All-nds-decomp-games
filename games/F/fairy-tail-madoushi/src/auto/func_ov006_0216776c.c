/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219cc20;

s32 func_ov006_0216776c(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov006_0219cc20 + (arg0 * 4)));
}
