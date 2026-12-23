/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f0b4();                         /* extern */
M2C_UNK func_02019578();                         /* extern */
M2C_UNK func_0201959c();                    /* extern */
M2C_UNK func_02093d90();               /* extern */
s32 func_020958ac();                          /* extern */

void func_02094554(void *arg0) {
    s32 sp0;
    s32 temp_r5;

    func_02019578(M2C_FIELD(arg0, s32 *, 0xF0));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xF0);
    func_0201959c(temp_r5, func_020958ac(arg0));
    func_02093d90(&sp0, arg0);
    func_0200f0b4(sp0);
}
