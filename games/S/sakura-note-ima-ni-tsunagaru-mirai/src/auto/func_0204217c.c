/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0204217c(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 r = -1;

    if (arg3 == 0) {
        switch (arg1) {
        case 0:
            r = arg2 + 2;
            break;
        case 1:
            r = arg2 + 6;
            break;
        case 2:
            r = arg2 + 0xA;
            break;
        case 3:
            r = arg2 + 0xE;
            break;
        case 4:
            r = 0x16;
            break;
        }
    } else {
        switch (arg1) {
        case 0:
            r = 0x12;
            break;
        case 1:
            r = 0x13;
            break;
        case 2:
            r = 0x14;
            break;
        case 3:
            r = 0x15;
            break;
        }
    }
    return r;
}
