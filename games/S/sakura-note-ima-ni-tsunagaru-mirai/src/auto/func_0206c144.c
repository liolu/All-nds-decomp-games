#include "m2c.h"

void func_0205a1d4();
void func_0206c244();
extern M2C_UNK data_020a3ba4;

s32 func_0206c144(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, s32 arg7, s32 arg8) {
    func_0205a1d4(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3ba4;
    M2C_FIELD(arg0, s32 *, 0x3E4) = 1;
    M2C_FIELD(arg0, s32 *, 0x3E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x404) = 0;
    M2C_FIELD(arg0, s32 *, 0x408) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x3F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3FC) = 1;
    M2C_FIELD(arg0, s32 *, 0x3D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x3EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x3F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x40C) = 1;
    M2C_FIELD(arg0, s32 *, 0x414) = 0;
    M2C_FIELD(arg0, s32 *, 0x410) = -1;
    M2C_FIELD(arg0, s32 *, 0x430) = 1;
    M2C_FIELD(arg0, s32 *, 0x434) = 0;
    func_0206c244(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    return arg0;
}
