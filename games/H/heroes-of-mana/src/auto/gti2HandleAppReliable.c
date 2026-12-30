/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0xc];
    s32 state;
    u8 pad2[0x9c - 0x10];
    s32 h;
} O;
s32 gti2ConnectionCommunicationError(O *, s32, s32);
s32 ArrayLength(s32);
s32 gti2ReceiveFilterCallback(O *, s32, s32, s32, s32);
s32 gti2ReceivedCallback(O *, s32, s32, s32);
s32 gti2HandleAppReliable(O *o, s32 a, s32 b) {
    s32 st = o->state;
    if (st != 5 && st != 6) {
        if (gti2ConnectionCommunicationError(o, a, b) == 0) {
            return 0;
        }
    } else {
        if (ArrayLength(o->h) != 0) {
            return gti2ReceiveFilterCallback(o, 0, a, b, 1) != 0;
        }
        if (gti2ReceivedCallback(o, a, b, 1) == 0) {
            return 0;
        }
    }
    return 1;
}
