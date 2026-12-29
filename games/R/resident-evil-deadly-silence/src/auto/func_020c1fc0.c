/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

u8 func_020c1fc0(s8 *arg0) {
    u8 r  = 0;
    u32 v = *arg0;
    if (v != 0) {
        if (v & 2) {
            v = 2;
        } else {
            v = 1;
        }
        r = v;
    }
    return r;
}
