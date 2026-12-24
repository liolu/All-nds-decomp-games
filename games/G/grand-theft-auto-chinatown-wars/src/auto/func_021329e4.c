/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021329e4(void *arg0, s32 arg1) {
    s32 temp_r3;
    void *temp_r0;
    void *var_r1;

    if (arg1 < 0) {
        return NULL;
    }
    if ((u32) arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x1C)) {
        return NULL;
    }
    temp_r3 = arg1 * 0xC;
    temp_r0 = arg0 + 0x20;
    var_r1  = temp_r0 + temp_r3;
    if (*(s32 *) ((s8 *) temp_r0 + temp_r3) == -1) {
        var_r1 = NULL;
    }
    return var_r1;
}
