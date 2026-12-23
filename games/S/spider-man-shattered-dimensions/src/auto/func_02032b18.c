/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02031fbc();                           /* extern */
s32 func_02032e40(); /* extern */

s32 func_02032b18(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02031fbc(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02032e40(arg0, temp_r0, M2C_FIELD(temp_r0, u8 *, 6), M2C_FIELD(temp_r0, u8 *, 5), arg1, arg2, 0, 0, 0, 0);
}
