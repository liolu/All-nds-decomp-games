#include "m2c.h"

extern M2C_UNK func_02080e80;
extern M2C_UNK func_02081204;
extern M2C_UNK func_02081208;
extern M2C_UNK func_020812ec;
extern M2C_UNK func_02081ed0;

void func_02080e28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x34;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02081208;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02081204;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_020812ec;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02081ed0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02080e80;
}
