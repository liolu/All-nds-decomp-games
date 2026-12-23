/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a024();                                /* extern */

void *func_020589a4(void *arg0, void *arg1) {
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0)   = (s32) (func_0205a024() + 0x118);
    temp_r0                     = arg0 + 4;
    M2C_FIELD(arg0, void **, 8) = temp_r0;
    M2C_FIELD(arg0, void **, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    return arg0;
}
