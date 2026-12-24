#include "m2c.h"

extern M2C_UNK func_02090a7c;
extern M2C_UNK func_02090a94;
extern M2C_UNK func_02090d90;

void func_02090a0c(u32 arg0, void *arg1) {
    if ((arg0 >= 4U) && (arg0 <= 7U)) {
        M2C_FIELD(arg1, s32 *, 8) = 6;
        M2C_FIELD(arg1, s16 *, 0) = 0x2D;
        M2C_FIELD(arg1, s16 *, 2) = 0x2D;
    } else {
        M2C_FIELD(arg1, s32 *, 8) = 5;
        M2C_FIELD(arg1, s16 *, 0) = 0x3E;
        M2C_FIELD(arg1, s16 *, 2) = 0x3A;
    }
    M2C_FIELD(arg1, s32 *, 4)         = 0x64;
    M2C_FIELD(arg1, M2C_UNK **, 0xC)  = &func_02090a7c;
    M2C_FIELD(arg1, M2C_UNK **, 0x10) = &func_02090a94;
    M2C_FIELD(arg1, M2C_UNK **, 0x14) = &func_02090d90;
}
