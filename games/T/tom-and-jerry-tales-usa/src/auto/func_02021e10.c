#include "m2c.h"

M2C_UNK func_020219b0(M2C_UNK);
M2C_UNK func_02030f18(M2C_UNK *, s32 *, M2C_UNK *, M2C_UNK *);
M2C_UNK func_0203cd04();
M2C_UNK func_0203cd34(s32);
M2C_UNK func_0203cf44(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32);
M2C_UNK func_0203cfc8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);
M2C_UNK func_0203d470(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK func_0203de3c(M2C_UNK);
M2C_UNK func_0203de4c(M2C_UNK);
M2C_UNK func_0203de5c(M2C_UNK);
M2C_UNK func_0203de70(s32);
extern M2C_UNK data_0206b810;
extern M2C_UNK data_0206b828;
extern s32 data_0206e670;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_020b8b24;
extern M2C_UNK data_020b8b4c;

void func_02021e10(void) {
    func_020219b0(0);
    *(u16 *) 0x04000304 &= ~0x8000;
    {
        s32 *b = (s32 *) 0x04000000;
        *b &= ~0x1F00;
        b[0x400] &= ~0x1F00;
    }
    func_02030f18(&data_0206b810, &data_0206e670, &data_0206e684, &data_0206e678);
    func_0203cd04();
    func_0203cf44(0, 4, 0, 0, 0xC, 0, 0, 0);
    func_0203cfc8(1, 5, 0, 1, 0xD, 2, 1);
    func_0203cfc8(2, 1, 0, 1, 0x1F, 0, 1);
    func_0203cd34(M2C_FIELD(&data_020b8b24, s32 *, 0));
    func_0203cd34(M2C_FIELD(&data_020b8b24, s32 *, 0x28));
    func_0203cd34(M2C_FIELD(&data_020b8b24, s32 *, 0x50));
    func_0203de3c(0);
    func_0203de70(data_0206e670);
    func_0203de5c(0);
    func_0203de4c(0);
    func_0203d470(&data_0206b828, &data_0206e678, 0, 1, &data_020b8b4c);
}
