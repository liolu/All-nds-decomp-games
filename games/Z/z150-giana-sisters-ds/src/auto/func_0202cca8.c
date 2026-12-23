/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012d20();                         /* extern */
M2C_UNK func_02012e28();                         /* extern */
s32 func_02012e6c();                                /* extern */

void func_0202cca8(void) {
    s32 temp_r4;

    temp_r4 = func_02012e6c();
    func_02012d20(1);
    func_02012e28(temp_r4);
}
