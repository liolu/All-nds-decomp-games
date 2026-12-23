/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012940();          /* extern */
M2C_UNK func_02012d20();                         /* extern */
M2C_UNK func_02012e28();                         /* extern */
s32 func_02012e6c();                                /* extern */
M2C_UNK func_0202c43c();                            /* extern */

void func_0202b7cc(void) {
    s32 temp_r4;

    func_0202c43c();
    func_02012940(0, 0, 0, 0);
    temp_r4 = func_02012e6c();
    func_02012d20(1);
    func_02012e28(temp_r4);
}
