/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02027370(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    if ((temp_r2 != 0) && (temp_r2 == M2C_FIELD(arg1, s32 *, 4)) && (M2C_FIELD(arg0, s32 *, 0x30) != 5)) {
        return 0;
    }
    return 1;
}
