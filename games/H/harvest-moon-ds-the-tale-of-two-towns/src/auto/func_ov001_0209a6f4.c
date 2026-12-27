/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_0209a6f4(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x16) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1A) = arg2;
    M2C_FIELD(arg0, s16 *, 0x1E) = arg3;
    M2C_FIELD(arg0, s16 *, 0x26) = (s16) (M2C_FIELD(arg0, s16 *, 2) + arg3);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
