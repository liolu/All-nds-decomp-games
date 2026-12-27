/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */

s32 func_01ffbdc0(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x8:
            return 0;
        case 0x10:
            return 1;
        case 0x20:
            return 2;
        case 0x40:
            return 3;
        case 0x80:
            return 4;
        case 0x100:
            return 5;
        default:
            func_02029964();
            return 0;
    }
}
