#include "m2c.h"

M2C_UNK func_02043e90();    /* extern */
M2C_UNK func_02043f4c();  /* extern */
extern M2C_UNK data_02060bec;
extern M2C_UNK data_02065648;
extern M2C_UNK data_02066d34;
extern M2C_UNK data_02066d4c;

void *func_0203407c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02060bec;
    M2C_FIELD(arg0, s8 *, 4)          = 0x3F;
    M2C_FIELD(arg0, s8 *, 5)          = 0x3F;
    M2C_FIELD(arg0, s8 *, 6)          = 0x3F;
    M2C_FIELD(arg0, s8 *, 7)          = 0x3F;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, s8 *, 0x10)       = 0;
    M2C_FIELD(arg0, s16 *, 0x12)      = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02066d34;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x58) = &data_02065648;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 0;
    func_02043e90(arg0 + 0x50, 0, 8);
    M2C_FIELD(arg0, s8 *, 4)     = 0x3F;
    M2C_FIELD(arg0, s8 *, 5)     = 0x3F;
    M2C_FIELD(arg0, s8 *, 6)     = 0x3F;
    M2C_FIELD(arg0, s8 *, 7)     = 0x3F;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_02043f4c(&data_02066d4c, arg0 + 4, 4);
    M2C_FIELD(arg0, s32 *, 8) = 0x04000000;
    return arg0;
}
