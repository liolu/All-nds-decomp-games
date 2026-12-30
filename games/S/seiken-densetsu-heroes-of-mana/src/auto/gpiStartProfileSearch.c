/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 pad0;
    volatile s32 sock;
    volatile s32 buf;
    volatile s32 size;
} A;
typedef struct {
    u8 len;
    u8 fam;
    u16 port;
    u32 addr;
} SA;
typedef struct {
    u8 pad[0xc];
    s32 **pp;
} H;
typedef struct {
    u8 pad[4];
    A *a;
    u8 pad2[0xc];
    s32 f14;
} B;

extern u8 data_ov123_020d66b4[], data_ov123_020d697c[], data_ov123_020d69a4[], data_ov123_020d6674[];
extern u8 data_ov123_020d69d8[], data_ov123_020d6a08[], data_ov123_020d66e4[], data_ov123_020d6a28[];

void *DWCi_GsMalloc(s32);
void gpiSetErrorString(void *, void *);
s32 socket(s32, s32, s32);
void gpiSetError(void *, s32, void *);
void gpiCallErrorCallback(void *, s32, s32);
s32 SetSockBlocking(s32, s32);
H *SOC_GetHostByName(void *);
void __msl_assertion_failed(void *, void *, s32, s32);
s32 connect(s32, SA *, s32);
s32 gsSocketGetLastError(s32);

s32 gpiStartProfileSearch(void *ctx, B *b) {
    A *a;
    H *h;
    SA sa;
    s32 r, s;
    s32 *z;

    a       = b->a;
    a->size = 0x1000;
    a->buf  = (s32) DWCi_GsMalloc(a->size + 1);
    if (a->buf == 0) {
        gpiSetErrorString(ctx, data_ov123_020d66b4);
        return 1;
    }
    a->sock = socket(2, 1, 0);
    s       = a->sock;
    if (s == -1) {
        gpiSetError(ctx, 5, data_ov123_020d697c);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    if (SetSockBlocking(s, 0) == 0) {
        gpiSetError(ctx, 5, data_ov123_020d69a4);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    h = SOC_GetHostByName(data_ov123_020d6674);
    if (h == 0) {
        gpiSetError(ctx, 5, data_ov123_020d69d8);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    z       = (s32 *) &sa;
    z[0]    = 0;
    z[1]    = 0;
    sa.fam  = 2;
    sa.addr = **h->pp;
    if (sa.addr == 0) {
        __msl_assertion_failed(data_ov123_020d6a08, data_ov123_020d66e4, 0, 0x59);
    }
    sa.port = 0xcd74;
    if (connect(a->sock, &sa, 8) == -1) {
        r = gsSocketGetLastError(a->sock);
        if (r == -6) {
            goto ok;
        }
        if (r == -26) {
            goto ok;
        }
        if (r == -76) {
            goto ok;
        }
        gpiSetError(ctx, 5, data_ov123_020d6a28);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
ok:
    b->f14 = 1;
    return 0;
}
