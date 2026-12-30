/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 getsockopt(M2C_UNK, s32, s32, s32 *, s32 *); /* extern */

s32 GetReceiveBufferSize(M2C_UNK arg0) {
    s32 sp4;
    s32 sp8;

    sp8 = 4;
    if (getsockopt(arg0, 0xFFFF, 0x1001, &sp4, &sp8) != -1) {
        return sp4;
    }
    return -1;
}
