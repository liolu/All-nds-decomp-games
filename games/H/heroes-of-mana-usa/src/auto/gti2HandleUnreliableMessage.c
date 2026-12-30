/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2HandleClosed(void *);
s32 gti2HandlePong(void *, s32, s32);
s32 gti2HandlePing(void *, s32, s32);
s32 gti2HandleNack(void *, s32, s32);
s32 gti2HandleAck(void *, s32, s32);

s32 gti2HandleUnreliableMessage(void *connection, s32 type, s32 message, s32 length) {
    s32 data       = message + 3;
    s32 dataLength = length - 3;
    if (type == 0x64) {
        if (gti2HandleAck(connection, data, dataLength) == 0) {
            return 0;
        }
    } else if (type == 0x65) {
        if (gti2HandleNack(connection, data, dataLength) == 0) {
            return 0;
        }
    } else if (type == 0x66) {
        if (gti2HandlePing(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 0x67) {
        if (gti2HandlePong(connection, data, dataLength) == 0) {
            return 0;
        }
    } else if (type == 0x68) {
        if (gti2HandleClosed(connection) == 0) {
            return 0;
        }
    }
    return 1;
}
