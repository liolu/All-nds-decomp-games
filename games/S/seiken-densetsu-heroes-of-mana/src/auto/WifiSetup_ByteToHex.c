/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_ByteToHex(s8 *dst, s8 value) {
    s32 i;
    s32 nibble;
    s8 *out;
    u8 byteValue;

    out       = dst;
    byteValue = value;
    nibble    = (byteValue & 0xF0) >> 4;
    i         = 0;
    do {
        if (nibble <= 9) {
            *out = nibble + 0x30;
            out += 1;
        } else {
            *out = nibble + 0x37;
            out += 1;
        }
        nibble = byteValue & 0xF;
        i += 1;
    } while (i < 2);
    *out = 0;
    return out - dst;
}
