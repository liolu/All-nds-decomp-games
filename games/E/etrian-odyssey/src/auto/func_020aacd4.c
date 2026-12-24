#include "m2c.h"

extern M2C_UNK func_020aad2c;
extern M2C_UNK func_020ab0a8;
extern M2C_UNK func_020ab0d4;
extern M2C_UNK func_020ab19c;
extern M2C_UNK func_020ab938;

void func_020aacd4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x244;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_020ab0d4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_020ab0a8;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020ab19c;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020ab938;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020aad2c;
}
