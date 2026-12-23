/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */

void *func_02063494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0205a024() + 0x118);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
