/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 w0;
    u8 type;
    u16 port;
    u32 addr;
} PK;

extern void gti2MessageCheck(s32 *, s32 *);
extern s32 CanSendOnSocket(s32);
extern s32 gsSocketSendTo(s32, s32, s32, s32, void *, s32);
extern s32 gsSocketGetLastError(s32);
extern s32 gti2HandleConnectionReset(void *, s32, s32);
extern void gti2SocketError(void *);
extern s32 gti2SocketFindConnection(void *, s32, s32);
extern s32 gti2DumpCallback(void *, s32, s32, s32, s32, s32, s32, s32);

s32 gti2SocketSend(void *obj, s32 a, s32 b, s32 c, s32 d) {
    PK pk;
    u32 *q;
    s32 r;

    gti2MessageCheck(&c, &d);
    if (CanSendOnSocket(*(s32 *) obj) == 0) {
        return 1;
    }
    q       = (u32 *) &pk;
    q[0]    = 0;
    q[1]    = 0;
    pk.type = 2;
    pk.port = (u8) (b >> 8) | ((b << 8) & 0xFF00);
    pk.addr = a;
    if (gsSocketSendTo(*(s32 *) obj, c, d, 0, &pk, 8) == -1) {
        r = gsSocketGetLastError(*(s32 *) obj);
        if (r == -15) {
            if (gti2HandleConnectionReset(obj, a, b) == 0) {
                return 0;
            }
        } else if (r == -42 || r == -6) {
            return 1;
        } else if (r != -35) {
            gti2SocketError(obj);
            return 0;
        }
    } else {
        if (*(s32 *) ((u8 *) obj + 0x28) != 0 &&
            gti2DumpCallback(obj, gti2SocketFindConnection(obj, a, b), a, b, 0, c, d, 1) == 0) {
            return 0;
        }
    }
    return 1;
}
