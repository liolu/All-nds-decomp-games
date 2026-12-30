/* compiler: 2.0/sp1p5 -O2 */
#include "m2c.h"

s32 Wireless_GetNameLength(u16 *name) {
    s32 length;

    length = 0xA;
    do {
        if (name[length - 1] != 0) {
            break;
        }
        length -= 1;
    } while (length > 0);
    return length;
}
