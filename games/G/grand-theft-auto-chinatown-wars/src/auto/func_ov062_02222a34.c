/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov062_02220be0();
s32 func_ov062_02222a34(void *arg0, void *arg1) {
    s32 temp_r5;

    if (((u32) (M2C_FIELD(arg0, s32 *, 4) * 4) >> 2) == ((u32) (M2C_FIELD(arg1, s32 *, 4) * 4) >> 2)) {
        temp_r5 = func_ov062_02220be0((s32) arg0);
        if (temp_r5 == func_ov062_02220be0((s32) arg1)) {
            return 1;
        }
    }
    return 0;
}
