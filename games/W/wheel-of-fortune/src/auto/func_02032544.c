/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020324f4();                          /* extern */
s32 func_02032530();                                /* extern */

s32 func_02032544(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = func_02032530();
    return M2C_FIELD(arg0, s32 *, 4) + temp_r6 + (func_020324f4(arg0) * arg1);
}
