#include "m2c.h"

M2C_UNK func_0211b0b4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0211b464(s32, s32);                    /* extern */
extern M2C_UNK data_0214b2d8;

void func_020efbcc(void *arg0) {
    func_0211b464(M2C_FIELD(&data_0214b2d8, s32 *, 0x20), arg0 + 0x10);
    func_0211b0b4(arg0 + 0x10, 0x1C, 0);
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
