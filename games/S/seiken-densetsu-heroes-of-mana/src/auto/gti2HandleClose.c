#include "m2c.h"

s32 gti2SendClosed();
s32 gti2ConnectionError(void *, s32, s32);

s32 gti2HandleClose(void *connection) {
    s32 reason;

    if (gti2SendClosed() == 0) {
        return 0;
    }
    reason = ((M2C_FIELD(connection, s32 *, 0xC) == 6) ? NULL : (void *) 1);
    if (gti2ConnectionError(connection, 2, reason) == 0) {
        return 0;
    }
    return 1;
}
