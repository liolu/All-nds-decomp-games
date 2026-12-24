#include "m2c.h"

extern M2C_UNK func_02035b64;
extern M2C_UNK func_02035df4;
extern M2C_UNK func_02035efc;
extern M2C_UNK func_020360a4;
extern M2C_UNK func_0203646c;

void func_02035b0c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x48;
    M2C_FIELD(arg0, s32 *, 4)         = 2;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02035efc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02035df4;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020360a4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0203646c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02035b64;
}
