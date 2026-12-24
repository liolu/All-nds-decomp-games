#include "m2c.h"

extern M2C_UNK func_0203ea68;
extern M2C_UNK func_0203f024;
extern M2C_UNK func_0203f4b4;
extern M2C_UNK func_0203f744;
extern M2C_UNK func_0203f748;

void func_0203e728(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x3C;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0203f4b4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0203f024;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0203f744;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0203f748;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0203ea68;
}
