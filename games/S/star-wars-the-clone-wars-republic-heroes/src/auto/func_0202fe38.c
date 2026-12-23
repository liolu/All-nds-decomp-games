/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f2a4();        /* extern */
M2C_UNK func_02077630();                 /* extern */
extern M2C_UNK data_020a3d84;
extern M2C_UNK data_020a4768;

void *func_0202fe38(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3) {
    func_0206f2a4(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3d84;
    func_02077630(arg0 + 0x10, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a4768;
    M2C_FIELD(arg0, s32 *, 0x44)   = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    M2C_FIELD(arg0, s8 *, 0x64)    = 0;
    M2C_FIELD(arg0, s32 *, 0x44)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C)   = (s32) M2C_FIELD(arg2, s32 *, 8);
    return arg0;
}
