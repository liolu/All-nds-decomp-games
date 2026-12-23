/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020385e0();                            /* extern */
M2C_UNK func_0216b908();          /* extern */
M2C_UNK func_0216bcf0();                         /* extern */
M2C_UNK func_0216be04();                         /* extern */
s32 func_0216be48();                                /* extern */

void func_02038a2c(void) {
    s32 temp_r4;

    func_020385e0();
    func_0216b908(0, 0, 0, 0);
    temp_r4 = func_0216be48();
    func_0216bcf0(1);
    func_0216be04(temp_r4);
}
