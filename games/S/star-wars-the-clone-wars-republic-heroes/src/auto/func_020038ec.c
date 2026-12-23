/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020038ec(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x7C) + 0x108;
    if (M2C_FIELD(temp_r1, s32 *, 0x18) != 0) {
        return M2C_FIELD(temp_r1, s32 *, 0x1C);
    }
    return 0;
}
