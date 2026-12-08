/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_02158120;

void func_ov005_0215736c(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_ov005_02158120, s32 *, 0x54) != 0) {
        M2C_FIELD(&data_ov005_02158120, s32 *, 0x40) = arg0;
        M2C_FIELD(&data_ov005_02158120, s32 *, 0x44) = arg1;
    }
}
