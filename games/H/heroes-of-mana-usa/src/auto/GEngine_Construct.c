#include "m2c.h"

M2C_UNK TextureMemory_AddRef();                      /* extern */
extern M2C_UNK data_ov004_020cd984;

void *GEngine_Construct(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cd984;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 2;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    TextureMemory_AddRef();
    return arg0;
}
