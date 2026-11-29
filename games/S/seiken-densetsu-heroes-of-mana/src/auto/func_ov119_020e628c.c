#include "m2c.h"

extern M2C_UNK data_ov119_020edb7c;

void func_ov119_020e628c(void) {
    M2C_FIELD(&data_ov119_020edb7c, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov119_020edb7c, s32 *, 4) * M2C_FIELD(&data_ov119_020edb7c, s32 *, 0)) +
               M2C_FIELD(&data_ov119_020edb7c, s32 *, 8));
}
