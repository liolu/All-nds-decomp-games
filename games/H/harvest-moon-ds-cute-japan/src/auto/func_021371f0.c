/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02137070();                                /* extern */
M2C_UNK func_021371a0();       /* extern */

void func_021371f0(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    switch (arg1) {                                 /* irregular */
        case 0x35:
            return;
        case 0x36:
            return;
        case 0x37:
            return;
        default:
            func_021371a0(arg0, arg2, func_02137070());
            return;
    }
}
