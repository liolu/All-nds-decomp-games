#include "m2c.h"

s32 func_ov002_0217d3f4();                       /* extern */
s32 func_ov002_0217f568();              /* extern */
s32 func_ov002_02184210();                    /* extern */

s32 func_ov002_0217f504(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_ov002_0217d3f4(M2C_FIELD(arg0, s32 *, 0x4C));
    if (func_ov002_0217f568(temp_r4, func_ov002_02184210(arg0), M2C_FIELD(arg0, u8 *, 0x49)) == 0) {
        return 1;
    }
    return 0;
}
