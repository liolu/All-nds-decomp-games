#include "m2c.h"

s32 func_02023660();                                /* extern */
extern M2C_UNK data_020fb478;

void func_02024fb0(void) {
    M2C_FIELD(&data_020fb478, s32 *, 0x18) = func_02023660();
}
