/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 buf[0x800];
    s32 len;
} Buf;

typedef struct {
    u8 pad0[0x88];
    void (*fn88)(s32, Buf *, void *);
    void (*fn8c)(s32, s32, Buf *, void *);
    void (*fn90)(s32, s32, Buf *, void *);
    void (*fn94)(s32, void *, void *);
    s32 (*fn98)(s32, void *);
    u8 pad9c[0x10c - 0x9c];
    void *p10c;
} Ctx;

typedef struct {
    u8 d[0x100];
    s32 n;
} Lst;

extern u8 data_ov123_020db778[];
extern u8 *data_ov123_020db93c[];
extern u8 data_ov123_020db780[];

void func_ov123_0208d384(Buf *b, u8 *s);

void func_ov123_0208cbd8(Ctx *c, Buf *b, s32 mode, s32 count, u8 *data) {
    s32 i;
    u16 sw;
    u8 *p;
    s32 j;
    s32 k0;
    s32 rep;
    s32 k;
    s32 len;
    Lst t;
    s32 old;

    t.n = 0;
    if (count == 0) {
        return;
    }
    if ((u32) (mode - 1) <= 1) {
        if ((u32) (0x800 - b->len) < 2) {
            return;
        }
        rep = c->fn98(mode, c->p10c);
        sw  = (((u16) rep >> 8) & 0xFF) | (((u16) rep << 8) & 0xFF00);
        __memcpy(&b->buf[b->len], &sw, 2);
        b->len += 2;
    } else {
        rep = 1;
    }
    if (count == 0xFF) {
        c->fn94(mode, &t, c->p10c);
        for (i = 0; i < t.n; i++) {
            u8 *s = data_ov123_020db93c[t.d[i]];
            if (s == 0) {
                s = data_ov123_020db778;
            }
            func_ov123_0208d384(b, s);
            if (mode == 0) {
                old = b->len;
                c->fn88(t.d[i], b, c->p10c);
                if (old == b->len) {
                    func_ov123_0208d384(b, data_ov123_020db780);
                }
            }
        }
        len = b->len;
        if (0x800 - len < 1) {
            return;
        }
        b->len      = len + 1;
        b->buf[len] = 0;
        count       = t.n;
        data        = t.d;
        if (mode == 0) {
            return;
        }
    }
    k0 = 0;
    for (j = 0; j < rep; j++) {
        for (k = k0; k < count; k++) {
            old = b->len;
            if (mode == 0) {
                c->fn88(data[k], b, c->p10c);
            } else if (mode == 1) {
                c->fn8c(data[k], j, b, c->p10c);
            } else if (mode == 2) {
                c->fn90(data[k], j, b, c->p10c);
            }
            if (old == b->len) {
                func_ov123_0208d384(b, data_ov123_020db780);
            }
        }
    }
}
