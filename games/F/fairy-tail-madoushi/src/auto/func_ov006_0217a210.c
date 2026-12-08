/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov006_0219d604;

void func_ov006_0217a210(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                         = (arg0 * 0x68) + (s32) &data_ov006_0219d604;
    M2C_FIELD(temp_r2, s32 *, 96)   = arg1;
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
}
