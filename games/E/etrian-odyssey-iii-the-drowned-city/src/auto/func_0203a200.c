/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203a200(void *arg0) {
    s32 temp_r1;

    if (arg0 == NULL) {
        return NULL;
    }
    if ((M2C_FIELD(arg0, u8 *, 4) == 0) && ((u32) M2C_FIELD(arg0, u8 *, 5) <= 1U)) {
        return NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r1 == 0) {
        return NULL;
    }
    return arg0 + temp_r1;
}
