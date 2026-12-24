/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dadb8();                     /* extern */

void func_020daec8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (func_020dadb8(arg0, M2C_FIELD(arg0, s32 *, 0)) + 0x38);
}
