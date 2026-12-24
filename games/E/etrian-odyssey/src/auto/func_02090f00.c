#include "m2c.h"

extern M2C_UNK func_02090f70;
extern M2C_UNK func_02090f90;
extern M2C_UNK func_02090f9c;

void func_02090f00(u32 arg0, void *arg1) {
    if ((arg0 >= 4U) && (arg0 <= 7U)) {
        M2C_FIELD(arg1, s32 *, 8) = 6;
        M2C_FIELD(arg1, s16 *, 0) = 0x2D;
        M2C_FIELD(arg1, s16 *, 2) = 0x2D;
    } else {
        M2C_FIELD(arg1, s32 *, 8) = 1;
        M2C_FIELD(arg1, s16 *, 0) = 0x3E;
        M2C_FIELD(arg1, s16 *, 2) = 0x52;
    }
    M2C_FIELD(arg1, s32 *, 4)         = 0x14;
    M2C_FIELD(arg1, M2C_UNK **, 0xC)  = &func_02090f70;
    M2C_FIELD(arg1, M2C_UNK **, 0x10) = &func_02090f90;
    M2C_FIELD(arg1, M2C_UNK **, 0x14) = &func_02090f9c;
}
