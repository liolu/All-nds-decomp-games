/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021aee20;

void func_ov038_0217c370(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aee20, s32 *, 0x2C) != 0) {
        M2C_FIELD(&data_ov038_021aee20, s32 *, 0x30) = arg0;
    }
}
