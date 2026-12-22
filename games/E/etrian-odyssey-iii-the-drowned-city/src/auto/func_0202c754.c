/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202c754(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0x901:
            return 0x10;
        case 0xD01:
            return 0x20;
        case 0x1001:
            return 0x80;
        case 0x1402:
        case 0x1302:
        case 0x1202:
            return 0x100;
        default:
            return 1;
    }
}
