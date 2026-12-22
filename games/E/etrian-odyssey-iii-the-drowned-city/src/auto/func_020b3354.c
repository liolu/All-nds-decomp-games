/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020a1b88();                  /* extern */

s32 func_020b3354(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r4;

    temp_r2 = M2C_FIELD(arg1, s32 *, 4);
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 > temp_r2) {
        return 1;
    }
    if (temp_r1 == temp_r2) {
        temp_r4 = func_020a1b88(1, M2C_FIELD(arg0, s32 *, 0));
        if ((s32) M2C_FIELD(temp_r4, s16 *, 0xE) > (s32) M2C_FIELD(func_020a1b88(1, M2C_FIELD(arg1, s32 *, 0)), s16 *, 0xE)) {
            return 1;
        }
    }
    return -1;
}
