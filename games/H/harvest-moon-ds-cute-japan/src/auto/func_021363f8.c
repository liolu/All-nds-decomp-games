/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f7d38();                              /* extern */
void *func_021283b4();              /* extern */
s32 func_02128400();                /* extern */

s32 func_021363f8(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0xA) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        var_r4 = (s32) M2C_FIELD(func_020f7d38(), s8 *, 4);
    }
    temp_r0 = func_021283b4(arg1, 1);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 4);
    } else {
        var_r0 = -1;
    }
    if (var_r4 == var_r0) {
        return func_02128400(arg1, 1);
    }
    temp_r0_2 = func_021283b4(arg1, 0);
    if (temp_r0_2 != NULL) {
        var_r0_2 = M2C_FIELD(temp_r0_2, s32 *, 4);
    } else {
        var_r0_2 = -1;
    }
    if (var_r4 != var_r0_2) {
        return 0;
    }
    return func_02128400(arg1, 0);
}
