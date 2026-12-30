#include "m2c.h"

s32 gti2SendClosed();
s32 gti2ConnectionError(s32, s32, s32);

s32 gti2ConnectionMemoryError(s32 connection) {
    if (gti2SendClosed() == 0) {
        return 0;
    }
    return gti2ConnectionError(connection, 1, 4);
}
