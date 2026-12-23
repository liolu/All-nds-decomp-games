/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201252c();                            /* extern */
M2C_UNK func_02012554();                /* extern */
M2C_UNK func_02012714();                /* extern */
M2C_UNK func_02013820();                            /* extern */
M2C_UNK func_0201384c();                            /* extern */

void func_02012490(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {
        case 3:
            func_0201384c();
            return;
        case 2:
            func_02013820();
            return;
        case 0:
            func_0201252c();
            return;
        case 4:
        case 9:
            func_02012554(arg0, 1);
            return;
        case 5:
        case 10:
            func_02012554(arg0, 2);
            return;
        case 6:
        case 11:
            func_02012554(arg0, 3);
            return;
        case 7:
        case 12:
            func_02012554(arg0, 4);
            return;
        case 8:
        case 13:
            func_02012554(arg0, 5);
            return;
        case 14:
            func_02012714(arg0, 1);
            return;
        case 15:
            func_02012714(arg0, 2);
            return;
        case 16:
            func_02012714(arg0, 3);
            return;
        case 17:
            func_02012714(arg0, 4);
            return;
        case 18:
            func_02012714(arg0, 5);
        /* fallthrough */
        default:
            return;
    }
}
