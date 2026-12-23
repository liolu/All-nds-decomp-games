/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02088638(s32 *arg0, void *arg1, s32 arg2) {
    *arg0 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 8) + (arg2 * 4)), s32 *, 0x5C);
}
