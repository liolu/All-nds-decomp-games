/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0212fe8c();                                /* extern */
s32 func_02130020();                    /* extern */

s32 func_021300c4(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x34:
            return 0x110;
        case 0x36:
            return 0x116;
        case 0x35:
            return 0x117;
        default:
            return func_02130020(arg0, func_0212fe8c());
    }
}
