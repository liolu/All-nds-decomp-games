/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0202c818();                           /* extern */
s32 func_0202da14(); /* extern */

s32 func_0202d65c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202c818(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0202da14(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
