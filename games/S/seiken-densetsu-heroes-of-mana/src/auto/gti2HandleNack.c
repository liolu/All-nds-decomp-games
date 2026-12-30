/* compiler: 1.2/sp3 */
#include "m2c.h"
void *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gti2ResendMessage(void *, void *);
s32 gti2ConnectionCommunicationError(void *);
s32 gti2SNDiff(u16, s32);
s32 gti2UShortFromBuffer(void *, s32);
s32 gti2HandleNack(u8 *arg0, void *arg1, s32 arg2) {
    s32 r9;
    s32 r8;
    s32 n;
    s32 i;
    u8 *p;
    r9 = gti2UShortFromBuffer(arg1, 0);
    if (arg2 == 2) {
        r8 = r9;
    } else if (arg2 == 4) {
        r8 = gti2UShortFromBuffer(arg1, 2);
    } else {
        if (gti2ConnectionCommunicationError(arg0) != 0) {
            return 1;
        }
        return 0;
    }
    n = ArrayLength(*(s32 *) (arg0 + 0x60));
    for (i = 0; i < n; i++) {
        p = ArrayNth(*(s32 *) (arg0 + 0x60), i);
        if (gti2SNDiff(*(u16 *) (p + 8), r9) >= 0 && gti2SNDiff(*(u16 *) (p + 8), r8) <= 0 &&
            gti2ResendMessage(arg0, p) == 0) {
            return 0;
        }
    }
    return 1;
}
