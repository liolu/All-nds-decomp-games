/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 gti2SendReject(void *, s32, s32);
s32 gti2MessageCheck(s32 *, s32 *);

void gti2RejectConnection(void *connection, s32 message, s32 length) {
    M2C_FIELD(connection, s32 *, 0x14) = 0;
    if (M2C_FIELD(connection, s32 *, 0xC) != 4) {
        return;
    }
    gti2MessageCheck(&message, &length);
    gti2SendReject(connection, message, length);
    M2C_FIELD(connection, s32 *, 0xC) = 6;
}
