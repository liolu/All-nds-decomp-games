/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212e610();          /* extern */
M2C_UNK func_0212e66c();                         /* extern */
M2C_UNK func_0212e758();                            /* extern */

void func_0212ebcc(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r0) {
        case 0:
            func_0212e66c(3);
            func_0212e610(0, 0, 0, 0x783);
            return;
        case 1:
            func_0212e758();
            return;
        default:
        case 2:
        case 3:
        case 4:
            func_0212e66c(0xB);
            func_0212e610(7, 0, 0, 0x793);
            return;
    }
}
