/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02189e5c;

void func_0202d92c(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02189e5c;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) *arg1;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) *arg4;
}
