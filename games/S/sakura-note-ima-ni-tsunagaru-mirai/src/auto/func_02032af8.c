#include "m2c.h"

s32 func_0200f468();
extern M2C_UNK data_021b1ae4;
extern M2C_UNK data_021b1d6c;
extern M2C_UNK data_021b2040;

void func_02032af8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0200f468(&data_021b1d6c, (M2C_FIELD(&data_021b1ae4, s32 *, 0x14) * 0x154) + (s32) &data_021b2040, 0x154, arg3);
    M2C_FIELD(&data_021b1ae4, s32 *, 0x14) = (s32) (M2C_FIELD(&data_021b1ae4, s32 *, 0x14) + 1);
}
