#include "m2c.h"

extern M2C_UNK data_ov116_020e7b3c;

void func_ov116_020e2184(void) {
    M2C_FIELD(&data_ov116_020e7b3c, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov116_020e7b3c, s32 *, 4) * M2C_FIELD(&data_ov116_020e7b3c, s32 *, 0)) +
               M2C_FIELD(&data_ov116_020e7b3c, s32 *, 8));
}
