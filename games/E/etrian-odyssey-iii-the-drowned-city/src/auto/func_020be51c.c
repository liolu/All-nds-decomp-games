/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020bd688();                              /* extern */
M2C_UNK func_020be540();                            /* extern */

void func_020be51c(void) {
    void *temp_r0;

    temp_r0                         = func_020bd688();
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x18) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1A)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x14) = 0;
    func_020be540();
}
