#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_0207f620(void) {
    M2C_FIELD(&data_020ffc58, s32 *, 0x1BC) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x1BC) & ~0x80);
}
