#include "m2c.h"

s32 DWCi_AC_PrefixToNetmask(s32 prefix) {
    s32 hostBits;
    s32 i;
    u32 mask;

    hostBits = 0x20 - prefix;
    mask     = -1U;
    i        = 0;
    if (hostBits > 0) {
        do {
            i += 1;
            mask *= 2;
        } while (i < hostBits);
    }
    return ((mask << 0x18) & 0xFF000000) | (((mask << 8) & 0xFF0000) | ((u8) (mask >> 0x18) | ((mask >> 8) & 0xFF00)));
}
