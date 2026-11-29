/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct S {
    u8 pad0[0xd];
    u8 b0d;
    u8 pad0e[7];
    u8 b15;
    u8 b16;
    u8 b17;
    u8 pad18[0x20 - 0x18];
    s32 w20;
    u8 pad24[0xa4 - 0x24];
    u16 h[1];
    u8 pada6[0xe4 - 0xa6];
    s32 we4;
    s32 we8;
    u64 wec;
    s32 f4[1];
    u8 padf8[0x1a0 - 0xf8];
    s32 w1a0;
    u8 b1a4;
    u8 pad1a5;
    u8 b1a6;
    u8 pad1a7[2];
    u8 b1a9;
    u8 pad1aa[0x1d4 - 0x1aa];
    s32 w1d4;
    u8 pad1d8[4];
    s32 w1dc;
    u8 pad1e0[0x200 - 0x1e0];
    s32 w200;
    u8 pad204[8];
    s32 w20c;
    u8 pad210[0x2d0 - 0x210];
    u8 b2d0[1];
} S;

extern S *func_ov123_020990d8(void);
extern void func_ov123_020990c4(s32);
extern void func_ov123_0208932c(s32);
extern void func_ov123_0209aae0(s32, s32);
extern void func_ov123_0209bd5c(s32, s32, s32);
extern s32 func_ov123_0209a170(s32);
extern void func_ov123_0209ae84(void);
extern void func_ov123_0209d8b0(s32, s32, s32, s32, s32 *, s32);
extern s32 func_ov123_0209c218(void);
extern void func_ov123_0209a148(void);
extern void func_ov123_02098a48(s32, void *, s32);
extern s32 func_ov123_02098b30(s32);
extern void func_ov123_0209e060(void);
extern void func_ov123_0208ac8c(s32);
extern void func_ov123_02087d90(void);
extern void func_ov123_0209e550(void);
extern s32 func_ov123_02099c28(void);
extern void func_ov123_0208aa3c(s32);
extern u64 func_0200fdf8(void);
extern u8 data_ov123_020d8c68[];
extern u8 data_ov123_020dcdc0[];

void func_ov123_0209b1ec(s32 arg0) {
    s32 r5 = 3;
    s32 r4 = 0;
    s32 L[5];

    switch (arg0) {
        case 0: {
            S *s = func_ov123_020990d8();
            if (s->b1a4 < func_ov123_020990d8()->b0d - 1) {
                S *t;
                func_ov123_020990c4(0xd);
                t    = func_ov123_020990d8();
                L[0] = t->f4[func_ov123_020990d8()->b1a4 + 1];
                L[1] = func_ov123_020990d8()->b1a4 + 1;
                t    = func_ov123_020990d8();
                L[2] = t->b2d0[func_ov123_020990d8()->b1a4 + 1];
                t    = func_ov123_020990d8();
                L[3] = *(s32 *) ((u8 *) t + 0x24 + (func_ov123_020990d8()->b1a4 + 1) * 4);
                t    = func_ov123_020990d8();
                {
                    s32 ix = func_ov123_020990d8()->b1a4 + 1;
                    r5     = 5;
                    L[4]   = t->h[ix];
                }
            } else {
                func_ov123_020990d8()->b17 = r4;
                func_ov123_020990d8()->w20 = r4;
                func_ov123_0208932c(*(s32 *) ((u8 *) func_ov123_020990d8() + 0x10));
                if (func_ov123_020990d8()->b15 == 0) {
                    func_ov123_020990c4(r5);
                } else if (func_ov123_020990d8()->b15 == 1) {
                    func_ov123_020990c4(4);
                } else {
                    func_ov123_020990c4(0xa);
                }
                func_ov123_020990d8()->b1a4 = 0;
                if (func_ov123_020990d8()->b15 == 2) {
                    goto L608;
                }
                {
                    S *a = func_ov123_020990d8();
                    if (a->b0d != func_ov123_020990d8()->b16) {
                        goto L6b8;
                    }
                }
            L608:
                if (func_ov123_020990d8()->b15 == 2) {
                    S *a    = func_ov123_020990d8();
                    S *b    = func_ov123_020990d8();
                    a->w20c = b->f4[func_ov123_020990d8()->b0d];
                } else {
                    S *a;
                    func_ov123_020990d8()->w20c = 0;
                    a                           = func_ov123_020990d8();
                    a->f4[0]                    = func_ov123_020990d8()->w200;
                }
                func_ov123_020990c4(0x10);
                func_ov123_020990d8()->w1d4 = 0;
                {
                    s32 i;
                    s32 two = 2;
                    for (i = 1; i <= func_ov123_020990d8()->b0d; i++) {
                        func_ov123_0209aae0(*((u8 *) (func_ov123_020990d8()->b2d0 + i)), two);
                    }
                }
                goto L7a8;
            L6b8: {
                S *a;
                L[0] = 0;
                L[1] = func_ov123_020990d8()->b0d;
                a    = func_ov123_020990d8();
                L[2] = a->b2d0[func_ov123_020990d8()->b0d];
                if (func_ov123_020990d8()->b15 == 0) {
                    func_ov123_020990d8()->we8 = 2;
                    a                          = func_ov123_020990d8();
                    a->wec                     = func_0200fdf8();
                } else if (func_ov123_020990d8()->b15 == 1) {
                    func_ov123_0209bd5c(1, 0, 0);
                    if (func_ov123_020990d8()->b1a6 == 0 && func_ov123_020990d8()->b0d >= 2) {
                        S *p  = func_ov123_020990d8();
                        s32 v = func_ov123_0209a170(0);
                        S *q  = func_ov123_020990d8();
                        if (p->w1dc != (v & ~(1 << q->b2d0[func_ov123_020990d8()->b0d]))) {
                            func_ov123_0209ae84();
                            goto end;
                        }
                    }
                }
            }
            L7a8:
                if (func_ov123_020990d8()->b15 != 2) {
                    r4 = 1;
                }
            }
            if (func_ov123_020990d8()->w1a0 != 0x10) {
                S *a = func_ov123_020990d8();
                S *b = func_ov123_020990d8();
                S *c = func_ov123_020990d8();
                S *d = func_ov123_020990d8();
                S *e = func_ov123_020990d8();
                S *f = func_ov123_020990d8();
                func_ov123_0209d8b0(8, a->f4[b->b0d], *(s32 *) ((u8 *) c + 0x24 + d->b0d * 4), e->h[f->b0d], L, r5);
                if (func_ov123_0209c218() != 0) {
                    return;
                }
                *((u8 *) func_ov123_020990d8() + 0x3cd) = 0;
            }
            break;
        }
        case 1:
            func_ov123_020990c4(1);
            if (func_ov123_020990d8()->b15 == 3) {
                S *a    = func_ov123_020990d8();
                S *b    = func_ov123_020990d8();
                a->w20c = b->f4[func_ov123_020990d8()->b0d];
            }
            r4 = 1;
            break;
        case 2:
            func_ov123_020990c4(1);
            if (func_ov123_020990d8()->b15 == 0 || func_ov123_020990d8()->b15 == 1) {
                S *a;
                func_ov123_020990d8()->b17 = 1;
                a                          = func_ov123_020990d8();
                a->w20                     = func_ov123_020990d8()->w200;
            }
            func_ov123_0209a148();
            if (func_ov123_020990d8()->b0d > 1) {
                S *a = func_ov123_020990d8();
                S *b = func_ov123_020990d8();
                S *c = func_ov123_020990d8();
                S *d = func_ov123_020990d8();
                func_ov123_0209d8b0(9, a->f4[0], *(s32 *) ((u8 *) b + 0x24), c->h[0], &d->f4[func_ov123_020990d8()->b0d - 1],
                                    1);
                if (func_ov123_0209c218() != 0) {
                    return;
                }
            }
            break;
        case 3:
            func_ov123_020990c4(1);
            func_ov123_0209a148();
            func_ov123_020990d8()->w20c = r4;
            r4                          = 1;
            break;
        case 4: {
            s32 r7;
            S *r6;
            s32 v;
            if (func_ov123_020990d8()->b15 != 2) {
                func_ov123_02098a48(2, data_ov123_020d8c68, r4);
            }
            r7 = func_ov123_020990d8()->w20c == 0;
            r6 = func_ov123_020990d8();
            v  = func_ov123_02098b30(func_ov123_020990d8()->w20c);
            ((void (*)(s32, s32, s32, s32, s32, s32)) *
             (s32 *) ((u8 *) r6 + 0x464))(0, 0, r7, 0, v, *(s32 *) ((u8 *) func_ov123_020990d8() + 0x468));
            if (func_ov123_020990d8()->b15 == 0 || func_ov123_020990d8()->b15 == 1) {
                func_ov123_0209e060();
            } else {
                if (func_ov123_020990d8()->we4 != 0) {
                    func_ov123_0208ac8c(func_ov123_020990d8()->we4);
                    func_ov123_020990d8()->we4 = 0;
                }
                func_ov123_02087d90();
                if (func_ov123_020990d8()->b15 == 2) {
                    func_ov123_0209e550();
                    if (func_ov123_02099c28() != 0) {
                        return;
                    }
                    if (data_ov123_020dcdc0[0] == 1) {
                        data_ov123_020dcdc0[1] = 1;
                    }
                    func_ov123_020990c4(0xa);
                } else {
                    func_ov123_020990c4(1);
                }
                func_ov123_020990d8()->w20c = 0;
            }
            func_ov123_020990d8()->b1a9 = 0;
            break;
        }
        default:
            break;
    }
end:
    if (r4 == 0) {
        return;
    }
    if (func_ov123_020990d8()->b15 == 3) {
        return;
    }
    func_ov123_0208aa3c(func_ov123_020990d8()->we4);
}
