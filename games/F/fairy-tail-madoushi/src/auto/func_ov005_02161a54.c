/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021deb64;

void func_ov005_02161a54(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021deb64, s32 *, 0) != 0) {
        M2C_FIELD(&data_ov005_021deb64, s32 *, 0xC) = arg0;
    }
}
