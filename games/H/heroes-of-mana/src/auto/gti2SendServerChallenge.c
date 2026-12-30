/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2BufferWriteData(void *, s32, s32);
s32 gti2EndReliableMessage(void *);
s32 gti2BeginReliableMessage(void *, s32, s32, s32 *);

s32 gti2SendServerChallenge(void *connection, s32 response, s32 challenge) {
    s32 overflow;

    if (gti2BeginReliableMessage(connection, 2, 0x47, &overflow) == 0) {
        return 0;
    }
    if (overflow != 0) {
        return 1;
    }
    gti2BufferWriteData(connection + 0x50, response, 0x20);
    gti2BufferWriteData(connection + 0x50, challenge, 0x20);
    if (gti2EndReliableMessage(connection) == 0) {
        return 0;
    }
    M2C_FIELD(connection, s32 *, 0x8C) = M2C_FIELD(connection, s32 *, 0x88);
    return 1;
}
