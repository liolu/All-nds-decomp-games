/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u8 *func_0200811c();                                /* extern */

u8 func_0202ccb8(s32 arg0, s32 arg1) {
    if (arg1 & 1) {
        return (u8) ((s32) *func_0200811c() >> 4);
    }
    return *func_0200811c() & 0xF;
}
