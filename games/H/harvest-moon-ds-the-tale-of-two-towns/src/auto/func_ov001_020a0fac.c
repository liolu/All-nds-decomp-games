/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b91c();                                /* extern */
extern void *data_ov001_0217161c;

s32 func_ov001_020a0fac(void) {
    s32 temp_r0;

    if (func_0200b91c() == 0) {
        return 0;
    }
    if (data_ov001_0217161c == NULL) {
        return 0;
    }
    temp_r0                                  = M2C_FIELD(data_ov001_0217161c, s32 *, 4);
    M2C_FIELD(data_ov001_0217161c, s32 *, 4) = 0;
    return temp_r0;
}
