/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039b90();                        /* extern */

s32 func_020636e4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == 0) {
        return 0;
    }
    return func_02039b90(M2C_FIELD(arg0, s32 *, 8) - temp_r1, 0xC);
}
