/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02005120(s32 *arg0, void **arg1) {
    s32 var_r1;
    void *temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 == NULL) {
        *arg0 = 0;
        return;
    }
    var_r1 = M2C_FIELD(temp_r1, s32 *, 4);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    if (var_r1 != 0) {
        *arg0 = var_r1;
        return;
    }
    *arg0 = 0;
}
