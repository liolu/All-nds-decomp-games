/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fa0();                                /* extern */
s32 func_0201e360();    /* extern */
M2C_UNK func_0205cf9c();                      /* extern */
M2C_UNK func_0205d098();  /* extern */

void func_0205ce88(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 var_r3;
    u16 temp_r6;

    sp8 = arg2;
    spC = arg3;
    func_02011b48();
    func_02011b74();
    temp_r0                   = func_02013fa0();
    temp_r6                   = ((arg1 - 1) * 8) + 0xB0;
    M2C_FIELD(arg0, s32 *, 8) = func_0201e360(temp_r0, 0, 0, 6, (s32) temp_r6, 0xA);
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = func_0201e360(temp_r0, 0, 0, 6, temp_r6 + 4, 0xA);
    }
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_r3 = 6;
    } else {
        var_r3 = 7;
    }
    M2C_FIELD(arg0, s32 *, 4)    = func_0201e360(temp_r0, 0, 0, var_r3, 0xA8, 0xA);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_0205d098(arg0, sp8, spC, arg4, arg5);
    func_0205cf9c(arg0);
}
