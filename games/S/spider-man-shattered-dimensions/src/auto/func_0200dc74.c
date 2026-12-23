/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u16 *func_0200dbf8();                    /* extern */

void func_0200dc74(void *arg0) {
    u16 *temp_r0;
    u16 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 **, 4);
    if (temp_r1 != NULL) {
        *temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    }
    temp_r0                    = func_0200dbf8(arg0, M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, u16 **, 4) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, u16 *, 8) = (u16) *temp_r0;
        *temp_r0                  = 0;
    }
}
