/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} Pair;

typedef struct {
    u8 unk_0[0x1a0];
    s32 f1a0;
    u8 unk_1[0x418 - 0x1a4];
    s32 f418;
} Inner;

typedef struct {
    Inner *inner;
} Ctx;

typedef struct {
    s32 kind;
    u8 unk_4[8];
    Pair p;
    u8 unk_18[8];
    s32 f1c;
} Req;

typedef struct {
    s32 w0;
    s32 w4;
    u8 rest[0x18];
} N0;

typedef struct {
    s32 w0;
    u8 rest[4];
} N1;

typedef struct {
    s32 w0;
    u8 rest[0x200];
} N2;

typedef struct {
    s32 w0;
    u8 rest[8];
    s32 wc;
} N3;

typedef struct {
    s32 w0;
} N4;

extern u8 data_ov123_020daae8[];
extern u8 data_ov123_020daaec[];
extern u8 data_ov123_020dab1c[];
extern u8 data_ov123_020dab2c[];
extern u8 data_ov123_020dab40[];
extern u8 data_ov123_020dab54[];

extern void func_02020d04(void *a, void *b, s32 c, s32 d);
extern void *func_ov123_020996d4(s32 n);
extern void func_ov123_02086078(Ctx *c, void *s);
extern void *memset(void *p, s32 v, u32 n);
extern s32 func_ov123_0207e5e0(Ctx *c, Pair p, void *node, Req *r, s32 z);

s32 func_ov123_02081fd0(Ctx *c, Req *r) {
    Pair p;
    Inner *in;
    s32 res;

    in = c->inner;
    if (c == NULL) {
        func_02020d04(data_ov123_020dab2c, data_ov123_020daaec, 0, 0x22);
    }
    if (c->inner == NULL) {
        func_02020d04(data_ov123_020dab40, data_ov123_020daaec, 0, 0x23);
    }
    if (r == NULL) {
        func_02020d04(data_ov123_020dab54, data_ov123_020daaec, 0, 0x24);
    }
    p = r->p;
    if (p.a != 0) {
        switch (r->kind) {
            case 0: {
                N0 *n = func_ov123_020996d4(0x20);
                if (n == NULL) {
                    func_ov123_02086078(c, data_ov123_020dab1c);
                    return 1;
                }
                memset(n, 0, 0x20);
                n->w0 = r->f1c;
                if (in->f418 == 0x201) {
                    n->w4    = in->f1a0;
                    in->f1a0 = 0;
                }
                res = func_ov123_0207e5e0(c, p, n, r, 0);
                if (res != 0) {
                    return res;
                }
                break;
            }
            case 1: {
                u8 *n = func_ov123_020996d4(8);
                if (n == NULL) {
                    func_ov123_02086078(c, data_ov123_020dab1c);
                    return 1;
                }
                __builtin__clear(n, 8);
                *(s32 *) n = r->f1c;
                res        = func_ov123_0207e5e0(c, p, n, r, 0);
                if (res != 0) {
                    return res;
                }
                break;
            }
            case 2: {
                N2 *n = func_ov123_020996d4(0x204);
                if (n == NULL) {
                    func_ov123_02086078(c, data_ov123_020dab1c);
                    return 1;
                }
                memset(n, 0, 0x204);
                n->w0 = r->f1c;
                res   = func_ov123_0207e5e0(c, p, n, r, 0);
                if (res != 0) {
                    return res;
                }
                break;
            }
            case 3: {
                N3 *n = func_ov123_020996d4(0x10);
                if (n == NULL) {
                    func_ov123_02086078(c, data_ov123_020dab1c);
                    return 1;
                }
                __builtin__clear(n, 0x10);
                n->w0 = r->f1c;
                n->wc = 0;
                res   = func_ov123_0207e5e0(c, p, n, r, 0);
                if (res != 0) {
                    return res;
                }
                break;
            }
            case 4: {
                u8 *n = func_ov123_020996d4(4);
                if (n == NULL) {
                    func_ov123_02086078(c, data_ov123_020dab1c);
                    return 1;
                }
                __builtin__clear(n, 4);
                *(s32 *) n = r->f1c;
                res        = func_ov123_0207e5e0(c, p, n, r, 0);
                if (res != 0) {
                    return res;
                }
                break;
            }
            default:
                func_02020d04(data_ov123_020daae8, data_ov123_020daaec, 0, 0x6b);
                break;
        }
    }
    return 0;
}
