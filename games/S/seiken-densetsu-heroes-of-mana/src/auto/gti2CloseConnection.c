#include "m2c.h"

s32 gti2ClosedCallback(void *, s32);
s32 gti2ConnectionClosed();
s32 gti2SendClosed(void *);
s32 gti2SendClose();
s32 gti2FreeSocketConnection(void *);

void gti2CloseConnection(void *connection, s32 hard) {
    if (hard != 0) {
        if ((s32) M2C_FIELD(connection, s32 *, 0xC) >= 7) {
            return;
        }
        gti2ConnectionClosed(connection);
        gti2SendClosed(connection);
        gti2ClosedCallback(connection, 0);
        gti2FreeSocketConnection(connection);
        return;
    }
    M2C_FIELD(connection, s32 *, 0xC) = 6;
    gti2SendClose(connection);
}
