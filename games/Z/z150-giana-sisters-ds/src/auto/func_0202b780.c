/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012940();          /* extern */
M2C_UNK func_02012af0();                         /* extern */
M2C_UNK func_02012d20();                         /* extern */
M2C_UNK func_02012e28();                         /* extern */
s32 func_02012e6c();                                /* extern */
M2C_UNK func_0202b938();                         /* extern */
M2C_UNK func_0202c3ac();                            /* extern */
M2C_UNK func_0202d740();                         /* extern */

void func_0202b780(void) {
    s32 temp_r4;

    func_0202b938(0);
    func_0202d740(0);
    func_0202c3ac();
    func_02012af0(0);
    func_02012940(0xFFFF, 0xFFFF, 0xFFFF, 0);
    temp_r4 = func_02012e6c();
    func_02012d20(1);
    func_02012e28(temp_r4);
}
