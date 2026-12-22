/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020285b4(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return (arg1 << 0x10) + 0x120000;
        case 1:
            return (arg1 << 0xD) + 0x920000;
        case 2:
            return (arg1 * 0x3800) + 0xA20000;
        default:
            return 0;
    }
}
