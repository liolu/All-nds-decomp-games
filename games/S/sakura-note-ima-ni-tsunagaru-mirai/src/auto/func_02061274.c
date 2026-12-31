#include "m2c.h"

void func_0202caa0();
void func_02061390();
extern M2C_UNK data_020a21a8;

s32 func_02061274(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0202caa0(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a21a8;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg2 << 0xC);
    func_02061390(arg0, 0, arg3, arg4);
    return arg0;
}
