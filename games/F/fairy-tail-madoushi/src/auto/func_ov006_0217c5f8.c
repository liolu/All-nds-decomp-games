/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219d5fc;

void func_ov006_0217c5f8(void) {
    if (M2C_FIELD(&data_ov006_0219d5fc, s32 *, 0x0) != 0) {
        M2C_FIELD(&data_ov006_0219d5fc, s32 *, 0x4) = 0;
    }
}
