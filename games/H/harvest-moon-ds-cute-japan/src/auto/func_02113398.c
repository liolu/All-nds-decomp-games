/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213a598();                    /* extern */
M2C_UNK func_0213a9b8();       /* extern */
extern M2C_UNK data_0216bbc8;
extern void *data_021eeebc;

void func_02113398(void *arg0) {
    func_0213a598(M2C_FIELD(&data_0216bbc8, s32 *, 0x20), arg0 + 0x10);
    func_0213a9b8(arg0 + 0x10, 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(data_021eeebc, s32 *, 0x8E2C);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(data_021eeebc, s32 *, 0x8E30);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s8 *, 0xC)   = 3;
    M2C_FIELD(arg0, s8 *, 0xD)   = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(data_021eeebc, s8 *, 0x1030);
}
