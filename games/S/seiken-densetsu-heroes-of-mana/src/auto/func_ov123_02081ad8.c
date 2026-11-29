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

void *func_ov123_020954c4(s32);
void func_ov123_02081f10(void *, void *);
s32 func_ov123_02076ddc(s32, s32, s32);
void func_ov123_02081f24(void *, s32, void *);
void func_ov123_0207a524(void *, s32, s32);
s32 func_ov123_020771a0(s32, s32);
H *func_ov123_0206f978(void *);
void func_02023580(void *, void *, s32, s32);
s32 func_ov123_02076d08(s32, SA *, s32);
s32 func_ov123_02076b4c(s32);

s32 func_ov123_02081ad8(void *ctx, B *b) {
    A *a;
    H *h;
    SA sa;
    s32 r, s;
    s32 *z;

    a       = b->a;
    a->size = 0x1000;
    a->buf  = (s32) func_ov123_020954c4(a->size + 1);
    if (a->buf == 0) {
        func_ov123_02081f10(ctx, data_ov123_020d66b4);
        return 1;
    }
    a->sock = func_ov123_02076ddc(2, 1, 0);
    s       = a->sock;
    if (s == -1) {
        func_ov123_02081f24(ctx, 5, data_ov123_020d697c);
        func_ov123_0207a524(ctx, 3, 1);
        return 3;
    }
    if (func_ov123_020771a0(s, 0) == 0) {
        func_ov123_02081f24(ctx, 5, data_ov123_020d69a4);
        func_ov123_0207a524(ctx, 3, 1);
        return 3;
    }
    h = func_ov123_0206f978(data_ov123_020d6674);
    if (h == 0) {
        func_ov123_02081f24(ctx, 5, data_ov123_020d69d8);
        func_ov123_0207a524(ctx, 3, 1);
        return 3;
    }
    z       = (s32 *) &sa;
    z[0]    = 0;
    z[1]    = 0;
    sa.fam  = 2;
    sa.addr = **h->pp;
    if (sa.addr == 0) {
        func_02023580(data_ov123_020d6a08, data_ov123_020d66e4, 0, 0x59);
    }
    sa.port = 0xcd74;
    if (func_ov123_02076d08(a->sock, &sa, 8) == -1) {
        r = func_ov123_02076b4c(a->sock);
        if (r == -6) {
            goto ok;
        }
        if (r == -26) {
            goto ok;
        }
        if (r == -76) {
            goto ok;
        }
        func_ov123_02081f24(ctx, 5, data_ov123_020d6a28);
        func_ov123_0207a524(ctx, 3, 1);
        return 3;
    }
ok:
    b->f14 = 1;
    return 0;
}
