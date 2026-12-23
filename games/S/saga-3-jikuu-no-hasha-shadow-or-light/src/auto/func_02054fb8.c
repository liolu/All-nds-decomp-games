/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0204dd34();                      /* extern */
s32 func_02054ff8();                             /* extern */

void func_02054fb8(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r1_2;
    void *temp_r0;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 1) {
        var_r1 = func_02054ff8(var_r1);
    }
    temp_r0                         = func_0204dd34(M2C_FIELD(arg0, s32 *, 0xCC), var_r1);
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 1) {
        var_r1_2 = 0;
    } else {
        var_r1_2 = 3;
    }
    M2C_FIELD(temp_r0, s32 *, 0x28) = var_r1_2;
}
