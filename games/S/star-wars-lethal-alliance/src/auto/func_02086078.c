#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

u32 func_02086078(void *arg0, s32 arg1) {
    u32 temp_r1;
    u32 temp_r4;

    temp_r4                   = M2C_FIELD(arg0, u32 *, 0);
    temp_r1                   = temp_r4 + arg1;
    M2C_FIELD(arg0, u32 *, 0) = temp_r1;
    if (temp_r1 > (u32) M2C_FIELD(arg0, u32 *, 4)) {
        func_0207ab28();
    }
    return temp_r4;
}
