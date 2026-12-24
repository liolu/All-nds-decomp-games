#include "m2c.h"

extern M2C_UNK func_0208f3e8;
extern M2C_UNK func_0208fa38;
extern M2C_UNK func_0208fc24;
extern M2C_UNK func_0208fd98;
extern M2C_UNK func_0208ff94;

void func_0208f390(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0x300;
    M2C_FIELD(arg0, s32 *, 4)         = 3;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_0208fc24;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &func_0208fa38;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &func_0208fd98;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0208ff94;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0208f3e8;
}
