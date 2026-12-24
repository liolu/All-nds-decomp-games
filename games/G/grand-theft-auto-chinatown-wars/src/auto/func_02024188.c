/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020235d4();                 /* extern */
extern M2C_UNK data_0215a3cc;

void *func_02024188(void *arg0, void *arg1, void *arg2) {
    func_020235d4(arg0, 0x23);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215a3cc;
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40)   = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x44)   = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, u8 *, 0x48)    = (u8) ((M2C_FIELD(arg0, u8 *, 0x48) & ~3) | 3);
    M2C_FIELD(arg0, u8 *, 0x48)    = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~4);
    M2C_FIELD(arg0, u8 *, 0x48)    = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~8);
    M2C_FIELD(arg0, u8 *, 0x48)    = (u8) (M2C_FIELD(arg0, u8 *, 0x48) & ~0x10);
    return arg0;
}
