#include "m2c.h"

extern M2C_UNK data_ov114_020e60e0;

void func_ov114_020e2528(void) {
    M2C_FIELD(&data_ov114_020e60e0, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov114_020e60e0, s32 *, 4) * M2C_FIELD(&data_ov114_020e60e0, s32 *, 0)) +
               M2C_FIELD(&data_ov114_020e60e0, s32 *, 8));
}
