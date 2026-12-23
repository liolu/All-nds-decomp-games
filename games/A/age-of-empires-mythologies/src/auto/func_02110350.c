/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115f88();                         /* extern */
M2C_UNK func_0211609c();                         /* extern */
s32 func_021160e0();                                /* extern */

void func_02110350(void) {
    s32 temp_r4;

    temp_r4 = func_021160e0();
    func_02115f88(1);
    func_0211609c(temp_r4);
}
