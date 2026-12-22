#include "m2c.h"

extern M2C_UNK data_020d88a0;
extern s32 data_02100a94;

void func_02025758(void) {
    M2C_FIELD(&data_020d88a0, s32 *, 0) = 0x1000;
    M2C_FIELD(&data_020d88a0, s32 *, 4) = 0x8000;
    data_02100a94                       = 0;
}
