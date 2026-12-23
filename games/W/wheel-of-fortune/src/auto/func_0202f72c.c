/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0202ebd0();                           /* extern */
s32 func_0202fa54(); /* extern */

s32 func_0202f72c(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0202ebd0(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0202fa54(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
