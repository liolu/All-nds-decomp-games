/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 gti2HandleClose();
extern s32 gti2HandleReject(void *, s32, s32);
extern s32 gti2HandleAccept();
extern s32 gti2HandleClientResponse(void *, s32, s32);
extern s32 gti2HandleServerChallenge(void *, s32, s32);
extern s32 gti2HandleClientChallenge(void *, s32, s32);
extern s32 gti2HandleAppReliable(void *, s32, s32);

s32 gti2DeliverReliableMessage(u8 *connection, s32 type, s32 message, s32 length) {
    *(u16 *) (connection + 0x66) += 1;
    if (type == 0) {
        if (gti2HandleAppReliable(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 1) {
        if (gti2HandleClientChallenge(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 2) {
        if (gti2HandleServerChallenge(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 3) {
        if (gti2HandleClientResponse(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 4) {
        if (gti2HandleAccept() == 0) {
            return 0;
        }
    } else if (type == 5) {
        if (gti2HandleReject(connection, message, length) == 0) {
            return 0;
        }
    } else if (type == 6) {
        if (gti2HandleClose() == 0) {
            return 0;
        }
    }
    return 1;
}
