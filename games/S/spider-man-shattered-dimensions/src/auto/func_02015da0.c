/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02030d34();                             /* extern */

s32 func_02015da0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != 0) {
        return func_02030d34(temp_r1);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return func_02030d34();
    }
    return 0;
}
