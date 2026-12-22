/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_020fe064;
extern M2C_UNK data_020fe2d8;

void func_02031324(void *arg0, s32 arg1, s32 arg2, s16 arg3, u16 arg4, u8 arg5) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe064;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    M2C_FIELD(arg0, s8 *, 0xD)     = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe2d8;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg0, u16 *, 0x14)   = arg4;
    M2C_FIELD(arg0, s16 *, 0x16)   = arg3;
    M2C_FIELD(arg0, u8 *, 0x18)    = arg5;
}
