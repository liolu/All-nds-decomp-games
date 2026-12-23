/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0204f600(void *arg0, u32 arg1) {
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x18);
        if ((temp_r2 != NULL) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x10))) {
            return temp_r2 + M2C_FIELD(temp_r2, u16 *, 2) + (arg1 * 0x10);
        }
    }
    return NULL;
}
