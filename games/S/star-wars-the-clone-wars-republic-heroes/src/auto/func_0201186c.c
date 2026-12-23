/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020118c4();                            /* extern */
M2C_UNK func_020118ec();                            /* extern */
M2C_UNK func_020118f8();                /* extern */

void func_0201186c(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            func_020118c4();
            return;
        case 1:
            func_020118ec();
            return;
        case 4:
            func_020118f8(arg0, 1);
            return;
        case 5:
            func_020118f8(arg0, 2);
            return;
        case 6:
            func_020118f8(arg0, 3);
            return;
        case 7:
            func_020118f8(arg0, 4);
            return;
        case 8:
            func_020118f8(arg0, 5);
        /* fallthrough */
        default:
            return;
    }
}
