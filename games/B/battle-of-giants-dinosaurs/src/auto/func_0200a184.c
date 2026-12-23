/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */

void *func_0200a184(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (func_0205a024() + 0x118);
    }
    return arg0;
}
