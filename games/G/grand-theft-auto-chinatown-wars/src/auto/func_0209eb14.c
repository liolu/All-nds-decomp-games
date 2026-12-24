/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209e6c4();                            /* extern */
extern M2C_UNK data_02161cf8;

void *func_0209eb14(void *arg0, s32 arg1, void *arg2, s16 *arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_0209e6c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161cf8;
    M2C_FIELD(arg0, s32 *, 8)      = arg4;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x18)   = (s16) *arg3;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg5;
    M2C_FIELD(arg0, s32 *, 0x20)   = arg6;
    return arg0;
}
