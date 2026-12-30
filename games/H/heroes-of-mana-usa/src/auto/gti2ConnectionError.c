#include "m2c.h"

extern s32 gti2ClosedCallback(void *, s32);
extern s32 gti2ConnectedCallback(void *, s32, s32, s32);
extern void gti2ConnectionClosed(void *);

s32 gti2ConnectionError(u8 *connection, s32 connectResult, s32 closeReason) {
    s32 state = *(s32 *) (connection + 0xC);
    if (state < 5) {
        if (*(s32 *) (connection + 0x10) != 0) {
            gti2ConnectionClosed(connection);
            if (gti2ConnectedCallback(connection, connectResult, 0, 0) == 0) {
                return 0;
            }
        } else {
            if (state == 4) {
                *(s32 *) (connection + 0x14) = 1;
            }
            gti2ConnectionClosed(connection);
        }
    } else if (state != 7) {
        gti2ConnectionClosed(connection);
        if (gti2ClosedCallback(connection, closeReason) == 0) {
            return 0;
        }
    }
    return 1;
}
