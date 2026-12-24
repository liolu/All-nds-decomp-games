#include "m2c.h"

M2C_UNK func_02098b80(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_020b9dcc;
extern M2C_UNK data_020b9e28;

void *func_0204f738(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9e28;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s16 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0xE)    = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x10)   = 5;
    M2C_FIELD(arg0, void **, 0x14) = (void *) (arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x18)   = 2;
    M2C_FIELD(arg0, void **, 0x1C) = (void *) (arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x20)   = 2;
    M2C_FIELD(arg0, s16 *, 0xC)    = (s16) M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(arg0, s32 *, 0x10)   = 2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9dcc;
    func_02098b80(arg0 + 0x34, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 5;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    return arg0;
}
