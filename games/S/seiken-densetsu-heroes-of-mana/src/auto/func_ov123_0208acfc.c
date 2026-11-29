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
extern s32 data_ov123_020dcb30;
s32 func_ov123_02076f50(s32);
s32 func_ov123_02076c64(s32, void *, s32, s32, SockAddr *, s32 *);
s32 func_ov123_0208cf74(Ctx *, s32, s32);
void *func_ov123_0208a288(Ctx *, s32, u16);
s32 func_ov123_0208a240(void *);
void func_ov123_0208a280(void *, s8);
void func_ov123_0208cff0(Ctx *, void *);
u32 func_ov123_02077280(void);
void func_ov123_02076dc0(s32);
s32 func_ov123_0208acfc(Ctx *ctx) {
    SockAddr sa;
    s32 len;
    u8 buf[0x5e0];
    void *p;
    len = 8;
    while (func_ov123_02076f50(ctx->sock) != 0) {
        if (func_ov123_02076c64(ctx->sock, buf, 0x5db, 0, &sa, &len) != -1) {
            if (func_ov123_0208cf74(ctx, sa.addr, sa.port) == -1) {
                p = func_ov123_0208a288(ctx, sa.addr, sa.port);
                if (func_ov123_0208a240(p) != 0) {
                    return 5;
                }
                func_ov123_0208a280(p, 0x11);
                func_ov123_0208cff0(ctx, p);
            }
        }
    }
    if (func_ov123_02077280() - ctx->time > 2000) {
        func_ov123_02076dc0(ctx->sock);
        ctx->sock  = -1;
        ctx->state = 1;
        ctx->cb(ctx, 3, data_ov123_020dcb30, ctx->arg494);
    }
    return 0;
}
