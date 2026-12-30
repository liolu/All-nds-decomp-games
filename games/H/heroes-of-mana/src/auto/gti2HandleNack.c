/* compiler: 1.2/sp3 */
#include "m2c.h"
void *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gti2ResendMessage(void *, void *);
s32 gti2ConnectionCommunicationError(void *);
s32 gti2SNDiff(u16, s32);
s32 gti2UShortFromBuffer(void *, s32);
s32 gti2HandleNack(u8 *connection, void *data, s32 length) {
    s32 minSerial;
    s32 maxSerial;
    s32 count;
    s32 i;
    u8 *info;
    minSerial = gti2UShortFromBuffer(data, 0);
    if (length == 2) {
        maxSerial = minSerial;
    } else if (length == 4) {
        maxSerial = gti2UShortFromBuffer(data, 2);
    } else {
        if (gti2ConnectionCommunicationError(connection) != 0) {
            return 1;
        }
        return 0;
    }
    count = ArrayLength(*(s32 *) (connection + 0x60));
    for (i = 0; i < count; i++) {
        info = ArrayNth(*(s32 *) (connection + 0x60), i);
        if (gti2SNDiff(*(u16 *) (info + 8), minSerial) >= 0 && gti2SNDiff(*(u16 *) (info + 8), maxSerial) <= 0 &&
            gti2ResendMessage(connection, info) == 0) {
            return 0;
        }
    }
    return 1;
}
