#include "m2c.h"

extern M2C_UNK data_ov120_020f5120;

void func_ov120_020eb0ac(void) {
    M2C_FIELD(&data_ov120_020f5120, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov120_020f5120, s32 *, 4) * M2C_FIELD(&data_ov120_020f5120, s32 *, 0)) +
               M2C_FIELD(&data_ov120_020f5120, s32 *, 8));
}
