/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x100];
    s32 w100;
    u8 pad104[0x110 - 0x104];
    u8 b110[0x144 - 0x110];
    u8 b144[0x198 - 0x144];
    s32 w198;
    s32 w19c;
    s32 w1a0;
    u8 pad1a4[0x1d8 - 0x1a4];
    s32 w1d8;
    u8 pad1dc[0x418 - 0x1dc];
    s32 w418;
    u8 pad41c[0x474 - 0x41c];
    s8 b474;
} Ctx;

typedef struct {
    s32 v1;
    s32 v2;
} Pr;

typedef struct {
    u8 pad0[4];
    u8 *p4;
    u8 pad8[0xc - 8];
    s32 w0c;
    s32 w10;
    s32 state;
} Msg;

extern char data_ov123_020d5c54[];
extern char data_ov123_020d5c5c[];
extern char data_ov123_020d5c64[];
extern char data_ov123_020d5c6c[];
extern char data_ov123_020d5c9c[];
extern char data_ov123_020d5ca8[];
extern char data_ov123_020d5cb0[];
extern char data_ov123_020d5cbc[];
extern char data_ov123_020d5cec[];
extern char data_ov123_020d5cf8[];
extern char data_ov123_020d5d00[];
extern char data_ov123_020d5d0c[];
extern char data_ov123_020d5d1c[];
extern char data_ov123_020d5d24[];
extern char data_ov123_020d5d2c[];
extern char data_ov123_020d5d3c[];
extern char data_ov123_020d5d70[];
extern char data_ov123_020d5d78[];
extern char data_ov123_020d5d98[];

extern s32 func_ov123_0208231c(void *a, char *s, s32 z);
extern void func_ov123_0207f5d8(void *a, s32 v);
extern s32 func_ov123_02082214(char *s, char *key, void *dst, s32 n);
extern s32 func_020294c8(char *s);
extern s32 func_0202778c(char *s, char *k);
extern s32 func_0202771c(char *s, char *k, s32 n);
extern void func_ov123_02081f24(void *a, s32 code, void *p);
extern void func_ov123_0207a524(void *a, s32 x, s32 y);
extern s32 func_ov123_0207b040(void *a, void *b);
extern s32 func_ov123_0207b2dc(void *a, void *b);
extern s32 func_02025fb8(char *buf, char *fmt, ...);
extern s32 func_020274a4(char *s);
extern void func_ov123_020767b8(char *s, s32 n, char *out);
extern s32 func_02023c6c(char *a, char *b, s32 n);
extern s32 *func_ov123_0207f648(void *a, s32 v);
extern void *func_ov123_020954c4(s32 n);
extern void func_ov123_02081f10(void *a, char *s);
extern void *func_02023c00(void *p, s32 v, s32 n);
extern void func_ov123_02082400(void *d, char *s, s32 n);
extern s32 func_ov123_0207a478(void *a, Pr p, void *m, void *b, s32 z);
extern void func_ov123_0207dca8(void *a, void *b);

s32 func_ov123_0207a958(void *a, Msg *b, char *s) {
    struct {
        Pr pr;
        char buf3[0x21];
        char buf2[0x15];
        char buf[0x200];
        char buf4[0x52];
    } L;
    Ctx *c = *(Ctx **) a;
    u8 *r4;
    s32 r;
    if (func_ov123_0208231c(a, s, 0)) {
        if (c->w418 == 0x106 && c->w1a0 != 0) {
            func_ov123_0207f5d8(a, c->w1a0);
            c->w19c = 0;
            c->w1a0 = 0;
        } else if (c->w418 == 0x201) {
            if (func_ov123_02082214(s, data_ov123_020d5c54, L.buf, 0x200)) {
                c->w1a0 = func_020294c8(L.buf);
            }
        }
        if (func_0202778c(s, data_ov123_020d5c5c)) {
            func_ov123_02081f24(a, c->w418, c);
            func_ov123_0207a524(a, 4, 1);
            return 4;
        }
        func_ov123_02081f24(a, c->w418, c);
        func_ov123_0207a524(a, 4, 0);
        return 4;
    }
    r4 = b->p4;
    switch (b->state) {
        case 1:
            if (func_0202771c(s, data_ov123_020d5c64, 5)) {
                func_ov123_02081f24(a, 1, data_ov123_020d5c6c);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (func_ov123_02082214(s, data_ov123_020d5c9c, r4, 0x80) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5c6c);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (*(s32 *) (r4 + 0x304) != 0) {
                r = func_ov123_0207b040(a, r4);
                if (r) {
                    return r;
                }
                b->state = 3;
            } else {
                r = func_ov123_0207b2dc(a, r4);
                if (r) {
                    return r;
                }
                b->state = 2;
            }
            break;
        case 3:
            if (func_0202771c(s, data_ov123_020d5ca8, 5)) {
                func_ov123_02081f24(a, 1, data_ov123_020d5c6c);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (func_ov123_02082214(s, data_ov123_020d5cb0, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            c->w19c = func_020294c8(L.buf);
            if (func_ov123_02082214(s, data_ov123_020d5cec, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            c->w1a0 = func_020294c8(L.buf);
            r       = func_ov123_0207b2dc(a, r4);
            if (r) {
                return r;
            }
            b->state = 2;
            break;
        case 2:
            if (func_0202771c(s, data_ov123_020d5cf8, 5)) {
                func_ov123_02081f24(a, 1, data_ov123_020d5c6c);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (func_ov123_02082214(s, data_ov123_020d5d00, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            c->w198 = func_020294c8(L.buf);
            if (func_ov123_02082214(s, data_ov123_020d5cb0, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            c->w19c = func_020294c8(L.buf);
            if (func_ov123_02082214(s, data_ov123_020d5cec, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            c->w1a0 = func_020294c8(L.buf);
            if (func_ov123_02082214(s, data_ov123_020d5d0c, L.buf2, 0x15) == 0) {
                L.buf2[0] = 0;
            }
            if (func_ov123_02082214(s, data_ov123_020d5d1c, &c->b474, 0x19) == 0) {
                c->b474 = 0;
            }
            {
                char *p;
                u8 *t;
                if (*(s8 *) (r4 + 0xc2) != 0) {
                    p = (char *) r4 + 0xc2;
                } else if (*((s8 *) c + 0x12f) != 0) {
                    p = (char *) c + 0x12f;
                } else {
                    func_02025fb8(L.buf4, data_ov123_020d5d24, c->b110, c->b144);
                    p = L.buf4;
                }
                t = r4 + 0xa1;
                func_02025fb8(L.buf, data_ov123_020d5d2c, t, data_ov123_020d5d3c, p, r4, r4 + 0x80, t);
            }
            r = func_020274a4(L.buf);
            func_ov123_020767b8(L.buf, r, L.buf3);
            if (func_ov123_02082214(s, data_ov123_020d5d70, L.buf, 0x200) == 0) {
                func_ov123_02081f24(a, 1, data_ov123_020d5cbc);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (func_02023c6c(L.buf3, L.buf, 0x20)) {
                func_ov123_02081f24(a, 0x108, data_ov123_020d5d78);
                func_ov123_0207a524(a, 3, 1);
                return 3;
            }
            if (c->w100) {
                s32 *q = func_ov123_0207f648(a, c->w1a0);
                q[0]   = c->w1a0;
                q[1]   = c->w19c;
            }
            c->w1d8 = 3;
            L.pr    = *(Pr *) &b->w0c;
            if (L.pr.v1 != 0) {
                s32 *m = func_ov123_020954c4(0x20);
                if (m == 0) {
                    func_ov123_02081f10(a, data_ov123_020d5d98);
                    return 1;
                }
                func_02023c00(m, 0, 0x20);
                m[1] = c->w1a0;
                m[0] = 0;
                func_ov123_02082400(m + 2, L.buf2, 0x15);
                r = func_ov123_0207a478(a, L.pr, m, b, 0);
                if (r) {
                    return r;
                }
            }
            func_ov123_0207dca8(a, b);
            break;
        default:
            break;
    }
    return 0;
}
