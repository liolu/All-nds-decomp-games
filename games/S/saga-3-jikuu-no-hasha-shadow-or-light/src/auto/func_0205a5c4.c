/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0205a5c4(void *arg0, void *arg1, u32 arg2) {
    void *temp_r3;

    if ((arg1 != NULL) && (arg2 < (u32) M2C_FIELD(arg1, u16 *, 2))) {
        temp_r3 = M2C_FIELD(arg0, void **, 8);
        return temp_r3 + M2C_FIELD(temp_r3, s32 *, 0x10) + (0x18 * (M2C_FIELD(arg1, u16 *, 0) + arg2));
    }
    return NULL;
}
