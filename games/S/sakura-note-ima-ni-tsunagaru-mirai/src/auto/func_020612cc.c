#include "m2c.h"

M2C_UNK func_0202caa0();                            /* extern */
M2C_UNK func_02061390(); /* extern */
extern M2C_UNK data_020a21a8;

void *func_020612cc(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a21a8;
    M2C_FIELD(arg0, s32 *, 0x28)   = 2;
    M2C_FIELD(arg0, s32 *, 0x2C)   = (s32) (arg1 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) (arg2 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) (arg3 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x3C)   = (s32) (arg4 << 0xC);
    func_02061390(arg0, 0, 1, arg5);
    return arg0;
}
