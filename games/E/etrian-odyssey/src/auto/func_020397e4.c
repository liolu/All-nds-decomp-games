#include "m2c.h"

void *func_02039424();                              /* extern */

s32 func_020397e4(u32 arg0) {
    u32 temp_r1;
    void *temp_r0;

    temp_r0 = func_02039424();
    temp_r1 = M2C_FIELD(temp_r0, u32 *, 0x640);
    if (temp_r1 < arg0) {
        return 0;
    }
    M2C_FIELD(temp_r0, u32 *, 0x640) = (u32) (temp_r1 - arg0);
    return 1;
}
