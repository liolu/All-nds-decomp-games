/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02015458();    /* extern */

void func_0201532c(void **arg0, void *arg1, s32 *arg2) {
    s32 var_r1;
    void *temp_r0;

    temp_r0 = func_02015458(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if (temp_r0 == (arg1 + 4)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        if ((s32) *arg2 < (s32) M2C_FIELD(temp_r0, s32 *, 0xC)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
    }
    if (var_r1 != 0) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
