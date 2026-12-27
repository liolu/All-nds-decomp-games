/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0227c38c();                       /* extern */

s32 func_ov003_0227a5c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov003_0227c38c(M2C_FIELD(arg0, u8 *, 3) * 4);
    return temp_r4 + func_ov003_0227c38c(M2C_FIELD(arg0, u16 *, 0));
}
