/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_020badf8();                             /* extern */

void func_0202f0b8(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0x18) = func_020badf8(arg0 + 4);
}
