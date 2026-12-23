/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202dbec();                   /* extern */

s32 func_0205b230(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        return func_0202dbec(temp_r0, 0xCE, 0);
    }
    return 0;
}
