#include "m2c.h"

void *func_0205c580();                              /* extern */
M2C_UNK func_0205e158(void *, M2C_UNK);             /* extern */

u16 func_0205c044(void *arg0) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = func_0205c580();
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x14);
        if (temp_r1 & 0x2000) {
            M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (temp_r1 & ~0x1000);
            func_0205e158(temp_r0, 0);
        }
    }
    return M2C_FIELD(arg0, u16 *, 4);
}
