/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c6f8(void *arg0) {
    s32 *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
            temp_r2                      = M2C_FIELD(arg0, s32 **, 0xC);
            M2C_FIELD(arg0, s32 **, 0xC) = (s32 *) ((s8 *) temp_r2 + 4);
            *temp_r2                     = 0;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
