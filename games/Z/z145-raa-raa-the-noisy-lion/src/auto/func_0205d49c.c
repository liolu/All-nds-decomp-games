/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0205d49c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s16 *, 4);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s16 *, 6);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg0, s16 *, 8);
}
