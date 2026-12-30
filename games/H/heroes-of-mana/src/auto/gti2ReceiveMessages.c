/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 len;
    u8 fam;
    u16 port;
    s32 addr;
} SockAddr;
typedef struct {
    s32 sock;
} Ctx;
s32 CanReceiveOnSocket(s32);
s32 recvfrom(s32, void *, s32, s32, SockAddr *, s32 *);
s32 gsSocketGetLastError(s32);
s32 gti2HandleConnectionReset(Ctx *, s32, u16);
void gti2SocketError(Ctx *);
s32 gti2HandleMessage(Ctx *, void *, s32, s32, u16);
s32 gti2ReceiveMessages(Ctx *ctx) {
    SockAddr sa;
    s32 len;
    u8 buf[0x5e0];
    s32 n;
    s32 e;
    while (CanReceiveOnSocket(ctx->sock) != 0) {
        len = 8;
        n   = recvfrom(ctx->sock, buf, 0x5dc, 0, &sa, &len);
        if (n == -1) {
            e = gsSocketGetLastError(ctx->sock);
            if (e == -15) {
                if (gti2HandleConnectionReset(ctx, sa.addr, ((sa.port >> 8) & 0xff) | ((sa.port << 8) & 0xff00)) == 0) {
                    return 0;
                }
            } else if (e != -35) {
                gti2SocketError(ctx);
                return 0;
            }
        } else {
            if (gti2HandleMessage(ctx, buf, n, sa.addr, ((sa.port >> 8) & 0xff) | ((sa.port << 8) & 0xff00)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
