/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020355a8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xFC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (arg1 + arg2);
}
