/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_020158e8();                           /* extern */

void func_020120e8(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        M2C_FIELD(arg0, s8 *, 0x2C67) = 5;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x2C67) = func_020158e8(arg0 + 0x29D8);
}
