/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Blob {
    s32 len;
    u8 *data;
} Blob;

typedef struct S {
    u8 pad0[0x30];
    u8 b30;
    u8 b31;
    u16 h32;
    u8 pad34[0x20];
    u8 rnd[4];
    u8 rnd2[0x1C];
    u8 sid[0x20];
    u8 pad94[0x455 - 0x94];
    s8 b455;
    u8 pad456[0x820 - 0x456];
    Blob *blob;
} S;

typedef struct A {
    u8 pad[0xC];
    S *s;
} A;

void func_02010434(void *, void *, s32);
void func_ov123_0206c9a8(u8 *, s32, s32, s32, A *);
void func_ov123_020751c8(void *, s32);
void func_ov123_0207572c(S *, u8 *, s32);
u32 func_ov123_02077544(void);
extern u8 *(*data_ov123_020df1c4)(s32);
extern void (*data_ov123_020df1f0)(u8 *);
extern u32 data_ov123_020e0bcc;

u8 func_ov123_02074edc(A *arg0) {
    u8 *e;
    s32 len;
    u32 c;
    S *s;
    s32 y;
    u8 *buf;
    u32 r;
    s32 x;
    u8 *p;
    Blob *blob;
    s32 total;

    s    = arg0->s;
    blob = s->blob;
    if (blob != NULL) {
        len = blob->len;
    } else {
        len = 0;
    }
    r         = func_ov123_02077544();
    s->rnd[0] = r >> 24;
    s->rnd[1] = r >> 16;
    s->rnd[2] = r >> 8;
    s->rnd[3] = r;
    func_ov123_020751c8(s->rnd2, 0x1C);
    buf = data_ov123_020df1c4(len + 0x9D);
    if (buf == NULL) {
        s->b455 = 9;
        return 1;
    }
    p      = buf + 5;
    buf[5] = 2;
    p[1]   = 0;
    p[2]   = 0;
    p[3]   = 0x46;
    p[4]   = 3;
    p[5]   = 0;
    func_02010434(s->rnd, p + 6, 0x20);
    p[0x26] = 0x20;
    if (s->b30 != 0) {
        func_02010434(s->sid, p + 0x27, 0x20);
        s->b31 = 1;
        p      = p + 0x47;
    } else {
        func_ov123_020751c8(p + 0x27, 0x1C);
        c       = data_ov123_020e0bcc;
        p[0x43] = c >> 24;
        p[0x44] = c >> 16;
        p[0x45] = c >> 8;
        e       = p + 0x46;
        p       = p + 0x47;
        *e      = c;
        func_02010434(p - 0x20, s->sid, 0x20);
        data_ov123_020e0bcc += 1;
        s->b31 = 0;
    }
    *p++ = (s32) s->h32 >> 8;
    *p++ = s->h32;
    *p++ = 0;
    if (s->b31 == 0) {
        if (len != 0) {
            *p++ = 0xB;
            *p++ = (len + 6) >> 16;
            *p++ = (len + 6) >> 8;
            *p++ = len + 6;
            *p++ = (len + 3) >> 16;
            *p++ = (len + 3) >> 8;
            *p++ = len + 3;
            *p++ = len >> 16;
            *p++ = len >> 8;
            *p++ = len;
            func_02010434(blob->data, p, len);
            p += len;
        }
        *p++ = 0xE;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
    }
    total  = (p - buf) - 5;
    buf[0] = 0x16;
    buf[1] = 3;
    buf[2] = 0;
    buf[3] = total >> 8;
    buf[4] = total;
    func_ov123_0207572c(s, buf + 5, total);
    func_ov123_0206c9a8(buf, total + 5, 0, 0, arg0);
    data_ov123_020df1f0(buf);
    return s->b31;
}
