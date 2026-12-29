/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

u32 func_0209f6e8(const u16 *text) {
    u32 i;
    for (i = 0; i < 10; i++) {
        if (text[i] == 0) {
            break;
        }
    }
    return i;
}
