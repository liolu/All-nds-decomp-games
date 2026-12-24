/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209e6c4();                            /* extern */
extern M2C_UNK data_02161cc8;

void *func_0209ed4c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0209e6c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161cc8;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg4;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg6;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg7;
    return arg0;
}
