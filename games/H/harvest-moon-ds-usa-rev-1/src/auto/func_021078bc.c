#include "m2c.h"

M2C_UNK func_02131978(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02131c8c(s32, s32);                    /* extern */
extern M2C_UNK data_02162bbc;

void func_021078bc(void *arg0) {
    func_02131c8c(M2C_FIELD(&data_02162bbc, s32 *, 0x20), arg0 + 0x10);
    func_02131978(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 2;
    M2C_FIELD(arg0, s8 *, 0xE)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    M2C_FIELD(arg0, s8 *, 0x33)  = 0;
}
