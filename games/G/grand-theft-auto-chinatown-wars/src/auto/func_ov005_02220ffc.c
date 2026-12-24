/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov005_0222152c();                          /* extern */

void func_ov005_02220ffc(void *arg0) {
    if (func_ov005_0222152c() != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 3;
    }
}
