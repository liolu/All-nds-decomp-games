/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 ArrayLength(s32);
s32 gti2ReceiveFilterCallback(void *, s32, s32, s32, s32);
s32 gti2ReceivedCallback(void *, s32, s32, s32);

s32 gti2HandleAppUnreliable(void *connection, s32 message, s32 length) {
    s32 state;
    s32 result;

    state = M2C_FIELD(connection, s32 *, 0xC);
    if ((state != 5) && (state != 6)) {
        return 1;
    }
    if (ArrayLength(M2C_FIELD(connection, s32 *, 0x9C)) != 0) {
        if (gti2ReceiveFilterCallback(connection, 0, message, length, 0) != 0) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    if (gti2ReceivedCallback(connection, message, length, 0) != 0) {
        return 1;
    }
    return 0;
}
