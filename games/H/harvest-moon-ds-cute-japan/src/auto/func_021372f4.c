/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02137070();                                /* extern */
s32 func_02137250();                    /* extern */

s32 func_021372f4(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x35:
            return 0x110;
        case 0x37:
            return 0x116;
        case 0x36:
            return 0x117;
        default:
            return func_02137250(arg0, func_02137070());
    }
}
