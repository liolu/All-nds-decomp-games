/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fa0();                                /* extern */
s32 func_0201e360();    /* extern */

void func_02033838(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r2;

    func_02011b48();
    func_02011b74();
    temp_r0                      = func_02013fa0();
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0201e360(temp_r0, arg1, arg2, 7, (temp_r2 * 8) + 0x20, temp_r2 + 3);
    M2C_FIELD(arg0, s32 *, 0x10) = func_0201e360(temp_r0, arg1, arg2, 7, 0x75, 1);
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 8)    = arg2;
}
