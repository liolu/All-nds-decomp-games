/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b530();          /* extern */
s32 func_0200b7fc();                                /* extern */
M2C_UNK func_0200b82c();                         /* extern */
M2C_UNK func_0200b878();                         /* extern */
M2C_UNK func_02015b78();                            /* extern */

void func_02014ebc(void) {
    s32 temp_r4;

    func_02015b78();
    func_0200b530(0, 0, 0, 0);
    temp_r4 = func_0200b7fc();
    func_0200b878(1);
    func_0200b82c(temp_r4);
}
