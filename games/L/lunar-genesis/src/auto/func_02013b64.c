/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02013b64(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 & 0xF0;
    switch (temp_r0) {                              /* irregular */
        case 0xA0:
        case 0x40:
        case 0x10:
            return 0x10;
        case 0xE0:
        case 0x90:
        case 0x80:
        case 0x50:
            return 0x20;
        case 0xD0:
        case 0xC0:
            return 0x40;
        default:
            return 8;
    }
}
