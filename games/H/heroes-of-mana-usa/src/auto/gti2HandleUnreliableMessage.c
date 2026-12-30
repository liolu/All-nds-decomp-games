/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2HandleClosed(void *);
s32 gti2HandlePong(void *, s32, s32);
s32 gti2HandlePing(void *, s32, s32);
s32 gti2HandleNack(void *, s32, s32);
s32 gti2HandleAck(void *, s32, s32);

s32 gti2HandleUnreliableMessage(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a = arg2 + 3;
    s32 b = arg3 - 3;
    if (arg1 == 0x64) {
        if (gti2HandleAck(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x65) {
        if (gti2HandleNack(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x66) {
        if (gti2HandlePing(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 0x67) {
        if (gti2HandlePong(arg0, a, b) == 0) {
            return 0;
        }
    } else if (arg1 == 0x68) {
        if (gti2HandleClosed(arg0) == 0) {
            return 0;
        }
    }
    return 1;
}
