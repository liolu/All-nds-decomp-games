/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204cbe0();                         /* extern */

void func_0204cc98(u32 arg0) {
    switch (arg0) {
        case 1:
            func_0204cbe0(0);
            return;
        case 3:
            func_0204cbe0(1);
            return;
        case 5:
            func_0204cbe0(4);
        /* fallthrough */
        default:
        case 0:
        case 2:
        case 4:
            return;
    }
}
