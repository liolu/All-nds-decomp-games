#include "m2c.h"

s32 gti2ConnectedCallback(void *, s32, s32, s32);
s32 gti2ConnectionClosed();
s32 gti2SendClosed(void *);
s32 gti2ConnectionCommunicationError();

s32 gti2HandleReject(void *connection, s32 message, s32 length) {
    s32 result;

    if (M2C_FIELD(connection, s32 *, 0xC) != 1) {
        if (gti2ConnectionCommunicationError() != 0) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    gti2ConnectionClosed(connection);
    if (gti2SendClosed(connection) == 0) {
        return 0;
    }
    if (gti2ConnectedCallback(connection, 2, message, length) != 0) {
        return 1;
    }
    return 0;
}
