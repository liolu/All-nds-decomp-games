/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 gti2HandleClose();
extern s32 gti2HandleReject(void *, s32, s32);
extern s32 gti2HandleAccept();
extern s32 gti2HandleClientResponse(void *, s32, s32);
extern s32 gti2HandleServerChallenge(void *, s32, s32);
extern s32 gti2HandleClientChallenge(void *, s32, s32);
extern s32 gti2HandleAppReliable(void *, s32, s32);

s32 gti2DeliverReliableMessage(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *(u16 *) (arg0 + 0x66) = *(u16 *) (arg0 + 0x66) + 1;
    if (arg1 == 0) {
        if (gti2HandleAppReliable(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 1) {
        if (gti2HandleClientChallenge(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 2) {
        if (gti2HandleServerChallenge(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 3) {
        if (gti2HandleClientResponse(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 4) {
        if (gti2HandleAccept() == 0) {
            return 0;
        }
    } else if (arg1 == 5) {
        if (gti2HandleReject(arg0, arg2, arg3) == 0) {
            return 0;
        }
    } else if (arg1 == 6) {
        if (gti2HandleClose() == 0) {
            return 0;
        }
    }
    return 1;
}
