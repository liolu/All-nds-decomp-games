/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a1334(void **arg0, void **arg1) {
    void *temp_r0;
    void *temp_r2;

    temp_r2 = *arg0;
    temp_r0 = *arg1;
    if (temp_r2 == NULL) {
        return 1;
    }
    if (temp_r0 == NULL) {
        return -1;
    }
    if ((u32) M2C_FIELD(temp_r2, u8 *, 0xF2) < (u32) M2C_FIELD(temp_r0, u8 *, 0xF2)) {
        return -1;
    }
    return 1;
}
