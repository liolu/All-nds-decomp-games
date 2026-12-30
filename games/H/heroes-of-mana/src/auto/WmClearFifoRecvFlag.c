#include "m2c.h"

void WmClearFifoRecvFlag(void) {
    u16 flags;

    flags = *(u16 *) 0x027FFF96;
    if (flags & 1) {
        *(u16 *) 0x027FFF96 = flags & ~1;
    }
}
