/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0202c6e8();                           /* extern */
s32 func_0202d3bc();   /* extern */

s32 func_0202d33c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0202c6e8(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0202d3bc(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
