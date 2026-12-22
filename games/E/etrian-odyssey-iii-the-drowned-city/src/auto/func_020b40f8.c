/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b39e8();                              /* extern */
M2C_UNK func_020b3b0c();                            /* extern */

void func_020b40f8(void) {
    void *temp_r0;

    temp_r0 = func_020b39e8();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s8 *, 0xE)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0xF)  = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 1;
    func_020b3b0c();
}
