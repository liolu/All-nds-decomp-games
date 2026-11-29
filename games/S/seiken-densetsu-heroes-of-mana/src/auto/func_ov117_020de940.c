#include "m2c.h"

extern M2C_UNK data_ov117_020eee9c;

void func_ov117_020de940(void) {
    M2C_FIELD(&data_ov117_020eee9c, s32 *, 0) =
        (s32) ((M2C_FIELD(&data_ov117_020eee9c, s32 *, 4) * M2C_FIELD(&data_ov117_020eee9c, s32 *, 0)) +
               M2C_FIELD(&data_ov117_020eee9c, s32 *, 8));
}
