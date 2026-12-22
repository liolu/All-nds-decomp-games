/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020f4890;

void func_020b8c3c(void *arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4890;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0xC)     = arg2;
}
