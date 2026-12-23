/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0203ee58(void *arg0, u32 arg1) {
    void *var_r0;

    if ((arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x154)) ||
        (var_r0 = M2C_FIELD(arg0, s32 *, 0x150) + (arg1 * 0x34), (M2C_FIELD(var_r0, s32 *, 0x10) == -1))) {
        var_r0 = NULL;
    }
    return var_r0;
}
