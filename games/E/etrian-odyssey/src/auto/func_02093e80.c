#include "m2c.h"

extern M2C_UNK func_020944cc;
extern M2C_UNK func_0209450c;
extern M2C_UNK func_02094808;
extern M2C_UNK func_02094930;
extern M2C_UNK func_020950cc;

void func_02093e80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x18C0;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02094808;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0209450c;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02094930;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_020950cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020944cc;
}
