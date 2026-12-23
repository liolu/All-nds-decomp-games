/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201c668(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xF8);
    if ((temp_r2 >= 0) && (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0xF4))) {
        return M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x7C);
    }
    return 0;
}
