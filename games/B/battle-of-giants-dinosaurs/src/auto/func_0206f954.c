/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206f8f4();                             /* extern */

s32 func_0206f954(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0206f8f4(M2C_FIELD(arg0, u16 *, 0x1A));
    return (func_0206f8f4(M2C_FIELD(arg0, u16 *, 0x1C)) << 0x14) | (temp_r4 << 0x17);
}
