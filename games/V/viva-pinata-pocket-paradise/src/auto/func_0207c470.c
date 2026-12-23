/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffc164();                   /* extern */

s32 func_0207c470(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_01ffc164(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 8), arg1);
    if (temp_r0 >= 0) {
        return M2C_FIELD(arg0, s32 *, 4) + (temp_r0 * 2);
    }
    return 0;
}
