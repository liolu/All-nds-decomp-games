/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206acbc();                                /* extern */

void func_0206ff30(void *arg0, void *arg1, s32 arg2) {
    if ((func_0206acbc() == 3) && (M2C_FIELD(arg1, s32 *, 0x130) == 0xED) && (arg2 == 0x40)) {
        M2C_FIELD(arg0, s8 *, 0x98) = 1;
    }
}
