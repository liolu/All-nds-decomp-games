/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dadb8();                     /* extern */
s32 func_020db3a8();                                /* extern */

void func_020dae60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (func_020dadb8(arg0, func_020db3a8()) + 1);
}
