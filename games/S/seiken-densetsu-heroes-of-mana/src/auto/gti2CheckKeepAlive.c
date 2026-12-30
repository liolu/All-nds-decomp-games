/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2SendKeepAlive(void *, s32);

s32 gti2CheckKeepAlive(void *connection, s32 now) {
    now -= M2C_FIELD(connection, s32 *, 0x88);
    if (((u32) now > 0x7530U) && (gti2SendKeepAlive(connection, now) == 0)) {
        return 0;
    }
    return 1;
}
