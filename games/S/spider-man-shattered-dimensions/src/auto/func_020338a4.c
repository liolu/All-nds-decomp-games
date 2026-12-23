/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02033464();                            /* extern */
M2C_UNK func_021101ac();          /* extern */
M2C_UNK func_021105ac();                         /* extern */
M2C_UNK func_021106b4();                         /* extern */
s32 func_021106f8();                                /* extern */

void func_020338a4(void) {
    s32 temp_r4;

    func_02033464();
    func_021101ac(0, 0, 0, 0);
    temp_r4 = func_021106f8();
    func_021105ac(1);
    func_021106b4(temp_r4);
}
