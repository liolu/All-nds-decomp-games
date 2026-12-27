#include "m2c.h"

extern s32 data_021cba20;

void func_020aa720(void *arg0, s16 arg1) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021cba20), s16 *, 0x5EBA) = arg1;
}
