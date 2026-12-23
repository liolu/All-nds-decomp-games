/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s16 func_02039b90();                             /* extern */

void func_020589e0(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0xC) = func_02039b90(M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s16 *, 0xE) = arg2;
}
