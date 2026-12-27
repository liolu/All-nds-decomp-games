#include "m2c.h"

s32 func_02010c20();                             /* extern */
extern M2C_UNK data_020f57fc;

void func_02035f10(void) {
    M2C_FIELD(&data_020f57fc, s32 *, 0x14) = func_02010c20(M2C_FIELD(&data_020f57fc, s32 *, 0x18));
}
