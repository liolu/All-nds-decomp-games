/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0202f5e0();                      /* extern */

void func_0207e4b0(s32 arg0, s8 arg1) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_0202f5e0(arg0, var_r4);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s8 *, 0xF0) = arg1;
        }
        var_r4 += 1;
    } while (var_r4 < 6);
}
