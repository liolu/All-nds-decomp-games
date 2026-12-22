/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b4cf0();                              /* extern */

void func_020b7fc4(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_020b4cf0();
    if (temp_r0 == NULL) {
        return;
    }
    if (arg0 != 0) {
        if (M2C_FIELD(temp_r0, s32 *, 0x3A4) != 0) {
            return;
        }
        M2C_FIELD(temp_r0, s32 *, 0x3A0) = 1;
        M2C_FIELD(temp_r0, s32 *, 0x184) = 1;
        M2C_FIELD(temp_r0, s32 *, 0x3AC) = 0;
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x3AC) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3A0) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x3A4) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x184) = 0;
}
