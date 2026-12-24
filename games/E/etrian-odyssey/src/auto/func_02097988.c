#include "m2c.h"

extern M2C_UNK func_020979e0;
extern M2C_UNK func_02097b04;
extern M2C_UNK func_02097b08;
extern M2C_UNK func_02097d10;
extern M2C_UNK func_02097f00;

void func_02097988(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x24;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02097b08;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02097b04;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02097d10;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02097f00;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020979e0;
}
