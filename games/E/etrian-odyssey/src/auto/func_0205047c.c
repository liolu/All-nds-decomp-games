#include "m2c.h"

extern M2C_UNK func_020504d4;
extern M2C_UNK func_02050514;
extern M2C_UNK func_02050518;
extern M2C_UNK func_020505e0;
extern M2C_UNK func_02050698;

void func_0205047c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xC;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02050518;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02050514;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020505e0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02050698;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020504d4;
}
