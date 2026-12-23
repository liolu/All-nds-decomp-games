/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205ee08();                              /* extern */
M2C_UNK func_0205ee6c();                 /* extern */

void func_0205c3ac(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;

    temp_r4                         = M2C_FIELD(arg1, s32 *, 8);
    temp_r5                         = M2C_FIELD(arg1, s32 *, 0xC);
    temp_r0                         = func_0205ee08();
    M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) (temp_r4 - 0x80);
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) (temp_r5 - 0x60);
    func_0205ee6c(func_0205ee08(), 1);
    M2C_FIELD(func_0205ee08(), s8 *, 0x7D) = 0;
}
