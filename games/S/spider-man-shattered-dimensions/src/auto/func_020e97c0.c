/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020798();                    /* extern */
M2C_UNK func_020d7a7c();                  /* extern */

void func_020e97c0(s32 arg0) {
    s32 sp0;

    func_020d7a7c(&sp0, arg0 + 0xC);
    func_02020798(sp0, 0x48696465);
}
