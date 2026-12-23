/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02025fd4();                 /* extern */
extern M2C_UNK data_020a39d4;

void *func_02025e4c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *var_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a39d4;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 1;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 1;
    M2C_FIELD(arg0, s32 *, 0x18)   = 3;
    M2C_FIELD(arg0, s8 *, 0x1C)    = 1;
    M2C_FIELD(arg0, s8 *, 0x1D)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1F)    = 0;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = -1;
    M2C_FIELD(arg0, s32 *, 0x38)   = -1;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    var_r5                         = arg0 + 0x44;
    do {
        M2C_FIELD(var_r5, s32 *, 4) = 0;
        var_r5 += 8;
    } while ((u32) var_r5 < (u32) (arg0 + 0xC4));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = arg5;
    func_02025fd4(arg0, arg2);
    return arg0;
}
