/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011484();          /* extern */
M2C_UNK func_02011648();                         /* extern */
M2C_UNK func_02011878();                         /* extern */
M2C_UNK func_02011980();                         /* extern */
s32 func_020119c4();                                /* extern */
M2C_UNK func_02024144();                         /* extern */
M2C_UNK func_02024b2c();                            /* extern */
M2C_UNK func_02025e74();                         /* extern */

void func_02023f9c(void) {
    s32 temp_r4;

    func_02024144(0);
    func_02025e74(0);
    func_02024b2c();
    func_02011648(0);
    func_02011484(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_020119c4();
    func_02011878(1);
    func_02011980(temp_r4);
}
