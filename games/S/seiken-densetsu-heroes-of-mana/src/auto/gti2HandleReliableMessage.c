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

s32 gti2HandleReliableMessage(u8 *connection, s32 type, s32 message, s32 length) {
    s32 serialNumber;
    s32 overflow[2];

    if (length < 7) {
        return gti2ConnectionCommunicationError(connection, type, message, length) != 0;
    }
    serialNumber = gti2UShortFromBuffer(message, 3);
    if (gti2HandleESN(connection, gti2UShortFromBuffer(message, 5)) == 0) {
        return 0;
    }
    if (serialNumber == *(u16 *) (connection + 0x66)) {
        gti2SetPendingAck(connection);
        if (gti2DeliverReliableMessage(connection, type, message + 7, length - 7) == 0) {
            return 0;
        }
        return gti2DeliverHoldMessages(connection) != 0;
    }
    if (gti2SNDiff(serialNumber, *(u16 *) (connection + 0x66)) < 0) {
        gti2SetPendingAck(connection);
        return 1;
    }
    if (gti2BufferIncomingMessage(connection, type, serialNumber, message + 7, length - 7, &overflow[0]) == 0) {
        return 0;
    }
    if (overflow[0] != 0) {
        if (gti2ConnectionMemoryError(connection) == 0) {
            return 0;
        }
    }
    return 1;
}
