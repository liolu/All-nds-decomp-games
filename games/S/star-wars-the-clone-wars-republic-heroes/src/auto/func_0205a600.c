/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205c988();                        /* extern */

s32 func_0205a600(void *arg0, s32 arg1) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2F0);
    return ((func_0205c988((arg1 + temp_r2) - 1, temp_r2) + 0x1F) & ~0x1F) * 4;
}
