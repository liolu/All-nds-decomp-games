/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021581b0;

void func_ov005_0215617c(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021581b0, s32 *, 0x0) != 0) {
        M2C_FIELD(&data_ov005_021581b0, s32 *, 0x5C) = arg0;
    }
}
