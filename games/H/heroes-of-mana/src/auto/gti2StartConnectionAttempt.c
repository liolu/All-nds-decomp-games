/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void gti2MessageCheck(s32 *, s32 *);
extern s32 DWCi_GsMalloc(void);
extern void memcpy(s32, s32, s32);
extern void gti2GetChallenge(void *);
extern void gti2GetResponse(void *, void *);
extern void gti2SendClientChallenge(void *, void *);
typedef struct {
    s32 a, b, c, d;
} Q;
s32 gti2StartConnectionAttempt(u8 *connection, s32 message, s32 length, Q *callbacks) {
    u8 challenge[36];
    s32 buffer;
    gti2MessageCheck(&message, &length);
    if (length > 0) {
        buffer                       = DWCi_GsMalloc();
        *(s32 *) (connection + 0x38) = buffer;
        if (*(s32 *) (connection + 0x38) == 0) {
            return 1;
        }
        memcpy(*(s32 *) (connection + 0x38), message, length);
        *(s32 *) (connection + 0x3C) = length;
    }
    if (callbacks != 0) {
        *(Q *) (connection + 0x28) = *callbacks;
    }
    gti2GetChallenge(challenge);
    gti2GetResponse(connection + 0x68, challenge);
    gti2SendClientChallenge(connection, challenge);
    *(s32 *) (connection + 0xC) = 0;
    return 0;
}
