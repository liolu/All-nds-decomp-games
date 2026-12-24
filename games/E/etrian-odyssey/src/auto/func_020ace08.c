#include "m2c.h"

extern M2C_UNK func_020ace58;
extern M2C_UNK func_020ace5c;
extern M2C_UNK func_020ace60;
extern M2C_UNK func_020acf54;

void func_020ace08(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0xC;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020ace60;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020ace5c;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020acf54;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020ace58;
}
