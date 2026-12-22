/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020693f8();                         /* extern */
void *func_020b4cf0();                              /* extern */

void func_020b5644(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (M2C_FIELD(temp_r0, s32 *, 0xF4) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xF4) = func_020693f8(arg0);
}
