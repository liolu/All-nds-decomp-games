/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219d6d8;

void func_ov006_0218262c(s32 arg0) {
    if (M2C_FIELD(&data_ov006_0219d6d8, s32 *, 0x4) != 0) {
        M2C_FIELD(&data_ov006_0219d6d8, s32 *, 0x8) = arg0;
    }
}
