/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae7b4;

void func_ov038_0217491c(void) {
    if (M2C_FIELD(&data_ov038_021ae7b4, s32 *, 0x0) != 0) {
        M2C_FIELD(&data_ov038_021ae7b4, s32 *, 0x4) = 1;
    }
}
