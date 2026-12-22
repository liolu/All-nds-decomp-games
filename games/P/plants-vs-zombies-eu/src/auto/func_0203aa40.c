/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9e54();                        /* extern */

void func_0203aa40(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = func_01ff9e54(arg3, M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x1C) = func_01ff9e54(arg4, M2C_FIELD(arg0, s32 *, 0xC));
}
