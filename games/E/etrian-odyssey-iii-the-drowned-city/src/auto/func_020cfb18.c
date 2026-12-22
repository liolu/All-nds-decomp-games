/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020699d0();           /* extern */
void *func_020cef04();                              /* extern */

void func_020cfb18(void) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_020cef04();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x54) - M2C_FIELD(temp_r0, s32 *, 0x6C);
    if ((temp_r1 >= 0) && (temp_r1 < (s32) M2C_FIELD(temp_r0, s32 *, 0x60))) {
        func_020699d0(M2C_FIELD(temp_r0, s32 *, 0x34), temp_r1, 0);
    }
    M2C_FIELD(temp_r0, s32 *, 0x54) = -1;
}
