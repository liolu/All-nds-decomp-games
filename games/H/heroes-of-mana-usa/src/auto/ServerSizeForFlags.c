/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 ServerSizeForFlags(s32 flags) {
    s32 size;

    size = 5;
    if (flags & 2) {
        size += 4;
    }
    if (flags & 8) {
        size += 4;
    }
    if (flags & 0x10) {
        size += 2;
    }
    if (flags & 0x20) {
        size += 2;
    }
    return size;
}
