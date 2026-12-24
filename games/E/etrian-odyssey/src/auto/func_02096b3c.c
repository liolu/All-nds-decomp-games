#include "m2c.h"

extern M2C_UNK func_02096b94;
extern M2C_UNK func_02096c64;
extern M2C_UNK func_02096dd8;
extern M2C_UNK func_02096f50;
extern M2C_UNK func_0209726c;

void func_02096b3c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x50;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02096dd8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_02096c64;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_02096f50;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0209726c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02096b94;
}
