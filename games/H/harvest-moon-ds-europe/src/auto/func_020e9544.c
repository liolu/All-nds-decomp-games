#include "m2c.h"

M2C_UNK func_02125de4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02126998(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_02126cac(s32, void *);                 /* extern */
extern M2C_UNK data_021580e4;

void func_020e9544(void *arg0) {
    func_02125de4(1, 0, 5, 1);
    func_02126cac(M2C_FIELD(&data_021580e4, s32 *, 0x28), arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0)  = 0;
    M2C_FIELD(arg0, s32 *, 4)  = 0;
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) (M2C_FIELD(arg0, u8 *, 0xE) & ~1);
    func_02126998(arg0 + 0x10, 2, M2C_FIELD(arg0, s32 *, 0x58));
    func_02126cac(M2C_FIELD(&data_021580e4, s32 *, 0x10), arg0 + 0x3C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_02126998(arg0 + 0x3C, 0, 0);
    M2C_FIELD(arg0, u8 *, 0x3A) = (u8) (M2C_FIELD(arg0, u8 *, 0x3A) & ~1);
}
