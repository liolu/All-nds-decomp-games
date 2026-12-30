/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2ConnectionCommunicationError(u8 *, s32, s32, s32);
s32 gti2UShortFromBuffer(s32, s32);
s32 gti2HandleESN(u8 *, s32);
void gti2SetPendingAck(u8 *);
s32 gti2DeliverReliableMessage(u8 *, s32, s32, s32);
s32 gti2DeliverHoldMessages(u8 *);
s32 gti2SNDiff(s32, s32);
s32 gti2BufferIncomingMessage(u8 *, s32, s32, s32, s32, s32 *);
s32 gti2ConnectionMemoryError(u8 *);

s32 gti2HandleReliableMessage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r5;
    s32 loc[2];

    if (arg3 < 7) {
        return gti2ConnectionCommunicationError(arg0, arg1, arg2, arg3) != 0;
    }
    r5 = gti2UShortFromBuffer(arg2, 3);
    if (gti2HandleESN(arg0, gti2UShortFromBuffer(arg2, 5)) == 0) {
        return 0;
    }
    if (r5 == *(u16 *) (arg0 + 0x66)) {
        gti2SetPendingAck(arg0);
        if (gti2DeliverReliableMessage(arg0, arg1, arg2 + 7, arg3 - 7) == 0) {
            return 0;
        }
        return gti2DeliverHoldMessages(arg0) != 0;
    }
    if (gti2SNDiff(r5, *(u16 *) (arg0 + 0x66)) < 0) {
        gti2SetPendingAck(arg0);
        return 1;
    }
    if (gti2BufferIncomingMessage(arg0, arg1, r5, arg2 + 7, arg3 - 7, &loc[0]) == 0) {
        return 0;
    }
    if (loc[0] != 0) {
        if (gti2ConnectionMemoryError(arg0) == 0) {
            return 0;
        }
    }
    return 1;
}
