/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02016ad8(); /* extern */
extern M2C_UNK data_020fd5b8;

void *func_0201945c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s8 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    func_02016ad8(arg0, 0x2000, arg1, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd5b8;
    M2C_FIELD(arg0, s8 *, 0xD8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xDC)   = arg6;
    M2C_FIELD(arg0, s8 *, 0xE0)    = arg3;
    M2C_FIELD(arg0, s8 *, 0xE1)    = (s8) arg4;
    M2C_FIELD(arg0, s8 *, 0xE2)    = (s8) arg5;
    M2C_FIELD(arg0, u8 *, 0xE3)    = arg7;
    return arg0;
}
