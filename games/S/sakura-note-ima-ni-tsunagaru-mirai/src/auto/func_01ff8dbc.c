/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

u32 func_01ff8dbc(u32 bits) {
    s32 i;
    u32 result = 0;

    for (i = 32; i > 0; i--) {
        result <<= 1;
        if (bits & 1) {
            result |= 1;
        }
        bits >>= 1;
    }
    return result;
}
