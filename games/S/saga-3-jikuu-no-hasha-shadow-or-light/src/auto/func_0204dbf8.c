/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0204dbf8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 4)   = (s16) (M2C_FIELD(arg0, s16 *, 4) + arg2);
    M2C_FIELD(arg0, s16 *, 6)   = (s16) (M2C_FIELD(arg0, s16 *, 6) + arg1);
    M2C_FIELD(arg0, s16 *, 8)   = (s16) (M2C_FIELD(arg0, s16 *, 8) + arg2);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) (M2C_FIELD(arg0, s16 *, 0xA) + arg1);
}
