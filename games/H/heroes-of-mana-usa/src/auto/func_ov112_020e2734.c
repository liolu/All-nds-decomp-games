#include "m2c.h"

extern M2C_UNK data_ov112_020eed90;

void func_ov112_020e2734(void) {
    M2C_FIELD(&data_ov112_020eed90, s32 *, 8) =
        (s32) ((M2C_FIELD(&data_ov112_020eed90, s32 *, 0xC) * M2C_FIELD(&data_ov112_020eed90, s32 *, 8)) +
               M2C_FIELD(&data_ov112_020eed90, s32 *, 0x10));
}
