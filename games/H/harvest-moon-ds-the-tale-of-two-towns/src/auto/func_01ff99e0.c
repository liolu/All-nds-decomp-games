/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_01ff99e0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 & 0xF0;
    switch (temp_r0) {                              /* irregular */
        case 0x40:
            return 0;
        case 0x50:
            return 1;
        case 0x10:
            return 2;
        case 0x90:
            return 3;
        case 0x80:
            return 4;
        case 0xA0:
            return 5;
        case 0x20:
            return 6;
        case 0x60:
            return 7;
        default:
            return -1;
    }
}
