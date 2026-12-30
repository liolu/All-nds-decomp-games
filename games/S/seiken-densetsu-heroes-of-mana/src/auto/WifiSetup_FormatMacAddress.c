/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_ByteToHex(s8 *, s8);

s32 WifiSetup_FormatMacAddress(s8 *dst, s8 *macAddress) {
    s8 *src;
    s8 byteValue;
    s8 *out;
    s32 i;
    s8 *separator;
    s8 *start;

    start = dst;
    src   = macAddress;
    out   = dst;
    i     = 0;
    for (; i < 6; i++) {
        separator = &out[WifiSetup_ByteToHex(out, *src++)];
        out       = separator;
        if (i < 5) {
            out        = separator + 1;
            *separator = 0x3A;
        }
    }
    *out = 0;
    return out - start;
}
