#include "m2c.h"

s32 func_020bf27c(s32);                             /* extern */
extern M2C_UNK data_0218b18c;

void *func_020c704c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218b18c;
    M2C_FIELD(arg0, s32 *, 4)      = func_020bf27c(0x1650);
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 1;
    M2C_FIELD(arg0, s32 *, 0x18)   = -1;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    return arg0;
}
