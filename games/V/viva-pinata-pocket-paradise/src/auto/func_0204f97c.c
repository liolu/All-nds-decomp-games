/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205136c();                /* extern */

void func_0204f97c(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {
        case 1:
        case 2:
            func_0205136c(arg0, 3);
            return;
        case 3:
            func_0205136c(arg0, 4);
            return;
        case 4:
            func_0205136c(arg0, 5);
        /* fallthrough */
        default:
            return;
    }
}
