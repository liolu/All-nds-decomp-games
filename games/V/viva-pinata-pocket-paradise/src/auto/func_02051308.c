/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205136c();                 /* extern */
extern M2C_UNK data_020a1018;
extern M2C_UNK data_020b0ff0;
extern M2C_UNK func_020512e0;

void *func_02051308(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a1018;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b0ff0;
    M2C_FIELD(arg0, s32 *, 0x40)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C)      = arg3;
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg6;
    M2C_FIELD(arg0, s32 *, 0x44)      = 8;
    M2C_FIELD(arg0, s32 *, 0x20)      = 0;
    M2C_FIELD(arg0, s32 *, 0x28)      = 0;
    M2C_FIELD(arg0, s16 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = arg4;
    M2C_FIELD(arg0, s32 *, 0x34)      = arg5;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_020512e0;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    func_0205136c(arg0, 1);
    return arg0;
}
