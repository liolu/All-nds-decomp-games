/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff82f0();   /* extern */
M2C_UNK func_01ff8398();            /* extern */
M2C_UNK func_02035e20(); /* extern */

void func_02035d60(M2C_UNK arg0, u32 arg1) {
    switch (arg1) {
        default:
            break;
        case 0:
            func_01ff82f0(arg0, 8, 8);
            func_02035e20(arg0, 0x18, 0x28, 0x18, 0x28);
            break;
        case 1:
            func_01ff82f0(arg0, 8, 8);
            func_02035e20(arg0, 0x10, 0x30, 0x10, 0x30);
            break;
        case 2:
            func_01ff82f0(arg0, 8, 8);
            func_02035e20(arg0, 8, 0x38, 8, 0x38);
            break;
        case 3:
            func_01ff82f0(arg0, 8, 8);
            break;
    }
    func_01ff8398(arg0, 0);
}
