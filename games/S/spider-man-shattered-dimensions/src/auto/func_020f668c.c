/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_020f8cd8();                   /* extern */
M2C_UNK func_020f8ce8();                   /* extern */
M2C_UNK func_020f8d0c();       /* extern */

void func_020f668c(s32 arg0, void *arg1) {
    M2C_UNK sp4;
    s32 sp0;
    u16 *temp_r5;

    temp_r5 = M2C_FIELD(arg1, u16 **, 4);
    func_020f8cd8(&sp4);
    sp0 = (s32) *temp_r5;
    func_020f8d0c(&sp4, &sp0, 0);
    func_020f8ce8(&sp4);
}
