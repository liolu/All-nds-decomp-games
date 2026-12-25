/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020a55a0(s8 *arg0) {
    s32 n = 0;
    s8 c;

    while ((c = *arg0) >= 0x30 && c <= 0x39) {
        n = n * 10 + (c - 0x30);
        arg0++;
    }
    return n;
}
