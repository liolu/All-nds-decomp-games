/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_0217e0e0;

void func_0202b760(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0217e0e0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) *arg4;
}
