/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 setsockopt(s32, s32, s32, void *, s32);
s32 SetReceiveBufferSize(s32 a, s32 b, ...) {
    return setsockopt(a, 0xffff, 0x1001, &b, 4) != -1;
}
