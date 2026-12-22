#include "m2c.h"

extern M2C_UNK data_021dd05c;

void func_020abdc8(s32 arg0) {
    M2C_FIELD(&data_021dd05c, s32 *, 4) = (s32) (M2C_FIELD(&data_021dd05c, s32 *, 4) & ~(1 << (arg0 + 0x18)));
}
