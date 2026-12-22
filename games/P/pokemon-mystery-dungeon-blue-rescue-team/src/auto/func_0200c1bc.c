/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0200c1bc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg1 + arg2);
}
