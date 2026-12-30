/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 strtol10(u8 *, u8 **);

s32 rawip(u8 *text, u32 *outAddress) {
    u8 *end;
    u32 address;
    s32 i;
    u32 octet;
    u8 *p;

    address = 0;
    p       = text;
    i       = address;
    do {
        address <<= 8;
        octet = strtol10(p, &end);
        if (p == end) {
            return 0;
        }
        p = end;
        if (octet > 0xff || (i != 3 && (p = end + 1, *end != '.')) || (i == 3 && *p != 0)) {
            return 0;
        }
        i++;
        address |= octet;
    } while (i < 4);
    *outAddress = address;
    return 1;
}
