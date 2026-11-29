/* compiler: 1.2/sp2p3 */
/* near start: 4 diffs with profile "1.2/sp2p3" */
/* near start: 19 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct Sess {
    u8 b0;
    u8 b1;
    u8 pad2[0x492];
    u8 buf494[0x104];
    s32 f598;
    u8 pad59c[4];
    s32 f5a0;
} Sess;

typedef struct Obj {
    u8 pad[0xc];
    Sess *s;
} Obj;

extern void *(*data_ov123_020da6c4)(s32);
extern void (*data_ov123_020da6f0)(void *);

void func_ov123_02071054(void *, s32);
void func_ov123_020747c4(void *, void *, s32, s32);
s32 func_ov123_02073360(void);
void func_ov123_02074cf0(void *, void *, void *, s32, void *);
void func_ov123_02073328(s32);
void func_02011008(void *, void *, s32);
s32 func_ov123_02068834(u8 *, s32, s32, s32, Obj *);
void func_ov123_020715b8(Sess *, u8 *, s32);

void func_ov123_020707a0(Obj *o) {
    Sess *s;
    s32 i;
    u16 *p9;
    u16 *b;
    u16 *c;
    s32 h;
    u16 *a;
    u8 *p6;
    u8 *p5;
    u32 t;
    s32 n;
    u8 *q;
    s     = o->s;
    s->b0 = 3;
    s->b1 = 0;
    func_ov123_02071054(&s->b0 + 2, 0x2e);
    n  = *(s32 *) ((u8 *) s + 0x594);
    h  = (n * 2) / 2;
    p5 = data_ov123_020da6c4(n);
    if (p5 == 0) {
        *((u8 *) s + 0x455) = 9;
        return;
    }
    p5[0] = 0;
    p5[1] = 2;
    func_ov123_02071054(p5 + 2, n - 0x33);
    t     = n - 0x31;
    p5[t] = 0;
    func_02011008(s, p5 + n - 0x30, 0x30);
    p9 = data_ov123_020da6c4(h * 8);
    if (p9 == 0) {
        data_ov123_020da6f0(p5);
        *((u8 *) s + 0x455) = 9;
        return;
    }
    a = p9 + h;
    b = a + h;
    c = b + h;
    func_ov123_020747c4(a, p5, n, h);
    func_ov123_020747c4(b, (u8 *) s + 0x598, *(s32 *) ((u8 *) s + 0x5a0), h);
    func_ov123_020747c4(c, (u8 *) s + 0x494, n, h);
    t = func_ov123_02073360();
    func_ov123_02074cf0(p9, a, b, h, c);
    func_ov123_02073328(t);
    p6 = data_ov123_020da6c4(n + 0x49);
    if (p6 == 0) {
        data_ov123_020da6f0(p5);
        data_ov123_020da6f0(p9);
        *((u8 *) s + 0x455) = 9;
        return;
    }
    p6[0] = 0x16;
    p6[1] = 3;
    p6[2] = 0;
    p6[3] = (n + 4) >> 8;
    p6[4] = n + 4;
    p6[5] = 0x10;
    p6[6] = n >> 16;
    p6[7] = n >> 8;
    p6[8] = n;
    q     = p6 + 9;
    if (n & 1) {
        *q++ = p9[n / 2];
    }
    for (i = n / 2 - 1; i >= 0; i--) {
        *q++ = p9[i] >> 8;
        *q++ = p9[i];
    }
    func_ov123_02068834(p6, n + 9, 0, 0, o);
    func_ov123_020715b8(s, p6 + 5, n + 4);
    data_ov123_020da6f0(p6);
    data_ov123_020da6f0(p9);
    data_ov123_020da6f0(p5);
}
