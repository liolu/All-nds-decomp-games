/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d8b4c(s32 *arg0, void *arg1, s32 arg2) {
    if (arg2 >= 6) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x40) + (arg2 * 4)), s32 *, 0x21C);
}
