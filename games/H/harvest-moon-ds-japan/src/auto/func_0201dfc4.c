/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02014ef0(); /* extern */
extern M2C_UNK data_0217fa90;
extern M2C_UNK data_0217faac;
extern M2C_UNK data_0217faf8;

void *func_0201dfc4(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s32 arg5, s32 arg6, u8 arg7, s32 arg8, s32 arg9) {
    func_02014ef0(arg0, arg5, arg6, arg7, arg8, arg9);
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217faf8;
    M2C_FIELD(arg0, s16 *, 0x34)      = arg1;
    M2C_FIELD(arg0, s16 *, 0x36)      = arg2;
    M2C_FIELD(arg0, s16 *, 0x38)      = arg3;
    M2C_FIELD(arg0, s16 *, 0x3A)      = arg4;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0217fa90;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0217faac;
    return arg0;
}
