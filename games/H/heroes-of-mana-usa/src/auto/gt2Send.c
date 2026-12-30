/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 ArrayLength(s32);
extern void gti2SendFilterCallback(void *, s32, s32, s32, s32);
extern void gti2Send(void *, s32, s32, s32);
extern void gti2MessageCheck(s32 *, s32 *);

void gt2Send(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    if (*(s32 *) (arg0 + 0xC) != 5) {
        return;
    }
    gti2MessageCheck(&arg1, &arg2);
    if (ArrayLength(*(s32 *) (arg0 + 0x98)) != 0) {
        gti2SendFilterCallback(arg0, 0, arg1, arg2, arg3);
        return;
    }
    gti2Send(arg0, arg1, arg2, arg3);
}
