/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02068638();                             /* extern */

s32 func_02068680(void *arg0) {
    s32 temp_r0;
    s32 temp_r2;

    temp_r0                                        = func_02068638(arg0 + 4);
    temp_r2                                        = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10)                   = (s32) (temp_r2 + 1);
    M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x14) = temp_r0;
    return 0;
}
