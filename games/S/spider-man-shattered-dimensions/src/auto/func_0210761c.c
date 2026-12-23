/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02107678();                    /* extern */
M2C_UNK func_0210d130();                            /* extern */
M2C_UNK func_0210f944();                            /* extern */
M2C_UNK func_0211162c();                         /* extern */

void func_0210761c(void) {
    s32 temp_r0;

    temp_r0 = (s32) (0x8000 & *(u16 *) 0x02FFFFA8) >> 0xF;
    if (temp_r0 != 0) {
        func_0211162c(temp_r0);
    }
    func_02107678(1, 1);
    func_0210d130();
    func_0210f944();
}
