/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02075e9c();                        /* extern */
s32 func_02083ca4();                                /* extern */
void *func_02083d28();                  /* extern */

void func_020843f4(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0                      = func_02083d28(func_02083ca4(), arg0);
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 0) + 8);
    M2C_FIELD(temp_r0, s32 *, 8) = func_02075e9c(M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10));
}
