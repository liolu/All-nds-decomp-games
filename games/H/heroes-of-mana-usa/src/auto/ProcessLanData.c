/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 len;
    u8 fam;
    u16 port;
    s32 addr;
} SockAddr;
typedef struct Ctx Ctx;
struct Ctx {
    s32 state;
    u8 pad[0x488 - 4];
    void (*cb)(Ctx *, s32, s32, s32);
    u8 pad2[0x494 - 0x48c];
    s32 arg494;
    u8 pad3[0x4b0 - 0x498];
    s32 sock;
    u32 time;
};
extern s32 data_ov123_020e1634;
s32 CanReceiveOnSocket(s32);
s32 recvfrom(s32, void *, s32, s32, SockAddr *, s32 *);
s32 SBServerListFindServerByIP(Ctx *, s32, s32);
void *SBAllocServer(Ctx *, s32, u16);
s32 SBIsNullServer(void *);
void SBServerSetFlags(void *, s8);
void SBServerListAppendServer(Ctx *, void *);
u32 current_time(void);
void closesocket(s32);
s32 ProcessLanData(Ctx *ctx) {
    SockAddr sa;
    s32 len;
    u8 buf[0x5e0];
    void *p;
    len = 8;
    while (CanReceiveOnSocket(ctx->sock) != 0) {
        if (recvfrom(ctx->sock, buf, 0x5db, 0, &sa, &len) != -1) {
            if (SBServerListFindServerByIP(ctx, sa.addr, sa.port) == -1) {
                p = SBAllocServer(ctx, sa.addr, sa.port);
                if (SBIsNullServer(p) != 0) {
                    return 5;
                }
                SBServerSetFlags(p, 0x11);
                SBServerListAppendServer(ctx, p);
            }
        }
    }
    if (current_time() - ctx->time > 2000) {
        closesocket(ctx->sock);
        ctx->sock  = -1;
        ctx->state = 1;
        ctx->cb(ctx, 3, data_ov123_020e1634, ctx->arg494);
    }
    return 0;
}
