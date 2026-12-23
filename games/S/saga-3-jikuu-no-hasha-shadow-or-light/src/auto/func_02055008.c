/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0204dd34();                      /* extern */

void func_02055008(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r1_2;
    void *temp_r0;

    var_r1 = arg1;
    if ((M2C_FIELD(arg0, s32 *, 0xAC) == 1) && (0x1F & var_r1)) {
        var_r1 = (var_r1 & ~0x1F) + 0x20;
    }
    temp_r0                         = func_0204dd34(M2C_FIELD(arg0, s32 *, 0xC0), var_r1);
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0xA8);
    if (M2C_FIELD(arg0, s32 *, 0xAC) == 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 2;
    }
    M2C_FIELD(temp_r0, s32 *, 0x28) = var_r1_2;
}
