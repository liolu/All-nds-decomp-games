/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a598();                    /* extern */
M2C_UNK func_0213a9b8();       /* extern */
extern M2C_UNK data_0216bbc8;

void func_02108dd0(void *arg0) {
    func_0213a598(M2C_FIELD(&data_0216bbc8, s32 *, 0x20), arg0 + 0x10);
    func_0213a9b8(arg0 + 0x10, 0x1C, 0);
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
