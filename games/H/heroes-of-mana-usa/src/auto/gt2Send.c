/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 ArrayLength(s32);
extern void gti2SendFilterCallback(void *, s32, s32, s32, s32);
extern void gti2Send(void *, s32, s32, s32);
extern void gti2MessageCheck(s32 *, s32 *);

void gt2Send(u8 *connection, s32 message, s32 length, s32 reliable, ...) {
    if (*(s32 *) (connection + 0xC) != 5) {
        return;
    }
    gti2MessageCheck(&message, &length);
    if (ArrayLength(*(s32 *) (connection + 0x98)) != 0) {
        gti2SendFilterCallback(connection, 0, message, length, reliable);
        return;
    }
    gti2Send(connection, message, length, reliable);
}
