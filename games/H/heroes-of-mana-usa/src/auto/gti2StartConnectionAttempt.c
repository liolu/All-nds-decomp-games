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
s32 gti2StartConnectionAttempt(u8 *arg0, s32 a1, s32 a2, Q *arg3) {
    u8 sp0[36];
    s32 t;
    gti2MessageCheck(&a1, &a2);
    if (a2 > 0) {
        t                      = DWCi_GsMalloc();
        *(s32 *) (arg0 + 0x38) = t;
        if (*(s32 *) (arg0 + 0x38) == 0) {
            return 1;
        }
        memcpy(*(s32 *) (arg0 + 0x38), a1, a2);
        *(s32 *) (arg0 + 0x3C) = a2;
    }
    if (arg3 != 0) {
        *(Q *) (arg0 + 0x28) = *arg3;
    }
    gti2GetChallenge(sp0);
    gti2GetResponse(arg0 + 0x68, sp0);
    gti2SendClientChallenge(arg0, sp0);
    *(s32 *) (arg0 + 0xC) = 0;
    return 0;
}
