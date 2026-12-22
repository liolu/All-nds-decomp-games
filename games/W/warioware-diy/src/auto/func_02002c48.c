/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_02002c8c();                /* extern */

s32 func_02002c48(M2C_UNK arg0, s32 arg1) {
    if (func_02002c8c(arg0, 0) == 0) {
        return 0;
    }
    *(s32 *) 0x040001A4 = arg1 | 0xA0800000;
    do {

    } while (*(s32 *) 0x040001A4 & 0x80000000);
    return 1;
}
