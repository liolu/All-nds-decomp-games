/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_0208ac14(void **arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r2;

    temp_r2 = *arg0;
    temp_r0 = M2C_FIELD(temp_r2, s32 *, 0x18);
    if (temp_r0 < arg1) {
        M2C_FIELD(temp_r2, s32 *, 0x18) = (s32) (temp_r0 + (arg1 >> 4));
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0x18) = arg1;
}
