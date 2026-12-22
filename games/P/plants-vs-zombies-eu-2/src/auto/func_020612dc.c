/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020612dc(void **arg0, s32 *arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 *, 0) = arg2;
    M2C_FIELD(*arg0, s32 *, 4) = arg3;
    M2C_FIELD(*arg0, s32 *, 8) = 0;
    *arg1 += 1;
    *arg0 += 0xC;
}
