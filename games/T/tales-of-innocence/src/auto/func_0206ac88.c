/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206acd0();              /* extern */
M2C_UNK func_0206ad38();              /* extern */
M2C_UNK func_0206ad4c();              /* extern */
M2C_UNK func_0206ade4();              /* extern */

void func_0206ac88(M2C_UNK arg0, s32 arg1, u16 *arg2) {
    u16 temp_r1;

    temp_r1 = *arg2;
    switch (temp_r1) {
        case 4:
            func_0206acd0(arg0, arg2);
            return;
        case 6:
            func_0206ad38(arg0, arg2);
            return;
        case 7:
            func_0206ad4c(arg0, arg2);
            return;
        case 9:
            func_0206ade4(arg0, arg2);
        /* fallthrough */
        default:
            return;
    }
}
