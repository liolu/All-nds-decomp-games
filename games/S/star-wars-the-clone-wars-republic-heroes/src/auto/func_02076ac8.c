/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02076ac8(s32 *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = *arg0;
    return temp_r2 + M2C_FIELD((temp_r2 + (arg1 * 2)), u16 *, 4);
}
