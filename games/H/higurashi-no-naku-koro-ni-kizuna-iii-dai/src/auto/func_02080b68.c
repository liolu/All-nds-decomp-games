#include "m2c.h"

void *func_0207fb64();                              /* extern */

s32 func_02080b68(void) {
    s32 *temp_r0_2;
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = func_0207fb64();
    if (temp_r0 != NULL) {
        temp_r0_2 = M2C_FIELD(temp_r0, s32 **, 0x130);
        if (temp_r0_2 != NULL) {
            var_r4 = *temp_r0_2;
        }
    }
    return var_r4;
}
