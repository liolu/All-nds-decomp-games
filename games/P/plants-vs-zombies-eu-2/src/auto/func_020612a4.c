/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020612a4(void **arg0, s32 *arg1, s32 arg2, void *arg3) {
    M2C_FIELD(*arg0, s32 *, 0)   = arg2;
    M2C_FIELD(*arg0, s32 *, 4)   = (s32) M2C_FIELD(arg3, s32 *, 0x20);
    M2C_FIELD(*arg0, void **, 8) = arg3;
    *arg1 += 1;
    *arg0 += 0xC;
}
