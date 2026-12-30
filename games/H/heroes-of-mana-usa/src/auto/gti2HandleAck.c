#include "m2c.h"

s32 gti2HandleESN(s32, s32);
s32 gti2ConnectionCommunicationError();
s32 gti2UShortFromBuffer(s32, s32);

s32 gti2HandleAck(s32 connection, s32 data, s32 length) {
    s32 result;

    if (length != 2) {
        if (gti2ConnectionCommunicationError() != 0) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    if (gti2HandleESN(connection, gti2UShortFromBuffer(data, 0)) != 0) {
        return 1;
    }
    return 0;
}
