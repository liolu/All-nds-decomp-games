/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fa4();                                /* extern */
s32 func_0201e360();    /* extern */
M2C_UNK func_0206a9d4();                      /* extern */
M2C_UNK func_0206aab8();  /* extern */

void func_0206a8a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    u16 temp_r6;

    sp8 = arg2;
    spC = arg3;
    func_02011b48();
    func_02011b74();
    temp_r0                      = func_02013fa4();
    temp_r6                      = ((arg1 - 1) * 8) + 0x14;
    M2C_FIELD(arg0, s32 *, 8)    = func_0201e360(temp_r0, 0, 0, 6, (s32) temp_r6, 2);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0201e360(temp_r0, 0, 0, 6, temp_r6 + 4, 2);
    M2C_FIELD(arg0, s32 *, 0)    = func_0201e360(temp_r0, 0, 0, 6, 0x10, 2);
    M2C_FIELD(arg0, s32 *, 4)    = func_0201e360(temp_r0, 0, 0, 6, 0x10, 2);
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    func_0206aab8(arg0, sp8, spC, arg4, arg5);
    func_0206a9d4(arg0);
}
