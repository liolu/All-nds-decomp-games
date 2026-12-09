/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Callback {
    void *fn;
    void *ctx;
} Callback;

typedef struct Req {
    u8 unk_0[0xc];
    Callback cb;         /* 0x0c */
} Req;

typedef struct Node {
    s32 f0;
    u8 unk_4[8];
    s32 fC;
    u8 unk_10[0x2c];
    struct Node *next;   /* 0x3c */
} Node;

typedef struct Ctx {
    u8 unk_0[0x100];
    s32 f100;
    u8 unk_104[0x330];
    Node *f434;
} Ctx;

typedef struct Obj {
    u8 unk_0[0x18];
    void *f18;
} Obj;

typedef struct Item {
    s32 f0;
    s32 f4;
} Item;

typedef struct Strs {
    char a[0x1f];
    char b[0x15];
    char c[0x33];
    char d[0x1f];
    char e[0x1f];
    char f[0x33];
} Strs;

typedef struct Info {
    char *a;             /* 0x00 */
    char *b;             /* 0x04 */
    char *c;             /* 0x08 */
    char *d;             /* 0x0c */
    char *e;             /* 0x10 */
    char *g;             /* 0x14 */
    s32 n18;             /* 0x18 */
    char s1c[0xb];       /* 0x1c */
    char s27[0x5];       /* 0x27 */
    f32 f2c;             /* 0x2c */
    f32 f30;             /* 0x30 */
    char s34[0x80];      /* 0x34 */
    s32 nB4;             /* 0xb4 */
    s32 nB8;             /* 0xb8 */
    s32 nBC;             /* 0xbc */
    s32 nC0;             /* 0xc0 */
    s32 nC4;             /* 0xc4 */
    char *f;             /* 0xc8 */
    s32 nCC;
    s32 nD0;
    s32 nD4;
    s32 nD8;
    s32 nDC;
    s32 nE0;
    s32 nE4;
    s32 nE8;
    s32 nEC;
} Info;

void memset(void *, s32, s32);
void func_02020d04(const char *, const char *, s32, s32);
s32 func_02024ea0(const char *, const char *, s32);
f64 func_020262a8(const char *);
s32 func_02026c4c(const char *);
void *func_ov123_0207b3a0(const char *);
s32 func_ov123_0207e5e0(Ctx **, Callback, Item *, Req *, s32);
void func_ov123_0207e68c(Ctx **, s32, s32);
void func_ov123_0207ff14(Ctx **, Obj *, Info *);
void func_ov123_02081860(Info *, Item *);
s32 func_ov123_02081a64(Ctx **, s32, s32 *, s32 *, s32 *);
void func_ov123_02081e10(Ctx **, Req *);
void func_ov123_02083774(Ctx **, s32, Obj **);
Obj *func_ov123_020837b0(Ctx **, s32);
void func_ov123_02086078(Ctx **, const char *);
void func_ov123_0208608c(Ctx **, s32, const char *);
s32 func_ov123_0208637c(const char *, const char *, char *, s32);
s32 func_ov123_02086484(Ctx **, const char *, s32);
void func_ov123_020996a0(void *);
void *func_ov123_020996d4(s32);

extern char data_ov123_020da794[];
extern char data_ov123_020da7bc[];
extern char data_ov123_020da7ec[];
extern char data_ov123_020da808[];
extern char data_ov123_020da810[];
extern char data_ov123_020da820[];
extern char data_ov123_020da834[];
extern char data_ov123_020da840[];
extern char data_ov123_020da84c[];
extern char data_ov123_020da858[];
extern char data_ov123_020da87c[];
extern char data_ov123_020da898[];
extern char data_ov123_020da8a0[];
extern char data_ov123_020da8e0[];
extern char data_ov123_020da8e8[];
extern char data_ov123_020da8f0[];
extern char data_ov123_020da8f8[];
extern char data_ov123_020da900[];
extern char data_ov123_020da908[];
extern char data_ov123_020da910[];
extern char data_ov123_020da918[];
extern char data_ov123_020da9ec[];
extern char data_ov123_020da9f4[];
extern char data_ov123_020daa24[];
extern char data_ov123_020daa34[];
extern char data_ov123_020daa40[];
extern char data_ov123_020daa48[];
extern char data_ov123_020daa50[];
extern char data_ov123_020daa58[];
extern char data_ov123_020daa60[];
extern char data_ov123_020daa68[];
extern char data_ov123_020daa70[];

s32 func_ov123_02081048(Ctx **ctx, Req *req, const char *src) {
    Obj *obj;
    Callback cb;
    char buf[0x40];
    Strs strs;
    s32 id;
    Ctx *c;
    Node *p;
    s32 flag;
    Item *item;
    s32 r;

    c = *ctx;
    if (func_ov123_02086484(ctx, src, 1) != 0) {
        return 4;
    }
    if (func_02024ea0(src, data_ov123_020da9ec, 4) != 0) {
        func_ov123_0208608c(ctx, 1, data_ov123_020da9f4);
        func_ov123_0207e68c(ctx, 3, 1);
        return 3;
    }
    if (func_ov123_0208637c(src, data_ov123_020da7bc, buf, 0x40) == 0) {
        func_ov123_0208608c(ctx, 1, data_ov123_020da9f4);
        func_ov123_0207e68c(ctx, 3, 1);
        return 3;
    }
    id = func_02026c4c(buf);
    if (id <= 0) {
        func_02020d04(data_ov123_020daa24, data_ov123_020daa34, 0, 0x15a);
    }
    func_ov123_02083774(ctx, id, &obj);
    {
        Info info = {0};
        char g[0x4c];
        info.a = strs.a;
        info.b = strs.b;
        info.c = strs.c;
        info.d = strs.d;
        info.e = strs.e;
        info.g = g;
        info.f = strs.f;
        if (func_ov123_0208637c(src, data_ov123_020da808, info.a, 0x1f) == 0) {
            info.a[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da810, info.b, 0x15) == 0) {
            info.b[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da820, info.c, 0x33) == 0) {
            info.c[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da834, info.d, 0x1f) == 0) {
            info.d[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da840, info.e, 0x1f) == 0) {
            info.e[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da8a0, buf, 0x40) == 0) {
            info.n18 = -1;
        } else {
            info.n18 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da84c, info.g, 0x4c) == 0) {
            info.g[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da858, info.s1c, 0xb) == 0) {
            info.s1c[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da87c, info.s27, 3) == 0) {
            info.s27[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020daa40, buf, 0x40) == 0) {
            info.f2c = 0;
        } else {
            info.f2c = func_020262a8(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020daa48, buf, 0x40) == 0) {
            info.f30 = 0;
        } else {
            info.f30 = func_020262a8(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020daa50, info.s34, 0x80) == 0) {
            info.s34[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da7ec, buf, 0x40) == 0) {
            info.nB4 = 0;
            info.nB8 = 0;
            info.nBC = 0;
        } else {
            r = func_ov123_02081a64(ctx, func_02026c4c(buf), &info.nB4, &info.nB8, &info.nBC);
            if (r != 0) {
                return r;
            }
        }
        if (func_ov123_0208637c(src, data_ov123_020da898, buf, 0x40) == 0) {
            info.nC0 = 0x502;
        } else if (buf[0] == '0') {
            info.nC0 = 0x500;
        } else if (buf[0] == '1') {
            info.nC0 = 0x501;
        } else {
            info.nC0 = 0x502;
        }
        if (func_ov123_0208637c(src, data_ov123_020daa58, buf, 0x40) == 0) {
            info.nC4 = -1;
        } else {
            info.nC4 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da8e0, info.f, 0x33) == 0) {
            info.f[0] = 0;
        }
        if (func_ov123_0208637c(src, data_ov123_020da8e8, buf, 0x40) == 0) {
            info.nCC = 0;
        } else {
            info.nCC = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da8f0, buf, 0x40) == 0) {
            info.nD0 = 0;
        } else {
            info.nD0 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da8f8, buf, 0x40) == 0) {
            info.nD4 = 0;
        } else {
            info.nD4 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da900, buf, 0x40) == 0) {
            info.nD8 = 0;
        } else {
            info.nD8 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da908, buf, 0x40) == 0) {
            info.nDC = 0;
        } else {
            info.nDC = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da910, buf, 0x40) == 0) {
            info.nE0 = 0;
        } else {
            info.nE0 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020da918, buf, 0x40) == 0) {
            info.nE4 = 0;
        } else {
            info.nE4 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020daa60, buf, 0x40) == 0) {
            info.nE8 = 0;
        } else {
            info.nE8 = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020daa68, buf, 0x40) == 0) {
            info.nEC = 0;
        } else {
            info.nEC = func_02026c4c(buf);
        }
        if (func_ov123_0208637c(src, data_ov123_020daa70, buf, 0x40) == 0) {
            func_ov123_0208608c(ctx, 1, data_ov123_020da9f4);
            func_ov123_0207e68c(ctx, 3, 1);
            return 3;
        }
        p    = c->f434;
        flag = c->f100;
        for (; p != NULL; p = p->next) {
            if (p->fC == id && p->f0 == 0x65) {
                if (obj == NULL) {
                    obj = func_ov123_020837b0(ctx, id);
                }
                p->f0 = 0x66;
                flag  = 1;
            }
        }
        if (obj == NULL && c->f100 != 0) {
            obj = func_ov123_020837b0(ctx, id);
        }
        if (flag != 0) {
            func_ov123_020996a0(obj->f18);
            obj->f18 = NULL;
            obj->f18 = func_ov123_0207b3a0(buf);
        }
        if (c->f100 != 0) {
            func_ov123_0207ff14(ctx, obj, &info);
        }
        cb = req->cb;
        if (cb.fn != NULL) {
            item = func_ov123_020996d4(0x204);
            if (item == NULL) {
                func_ov123_02086078(ctx, data_ov123_020da794);
                return 1;
            }
            func_ov123_02081860(&info, item);
            item->f0 = 0;
            item->f4 = id;
            r        = func_ov123_0207e5e0(ctx, cb, item, req, 0);
            if (r != 0) {
                return r;
            }
        }
    }
    func_ov123_02081e10(ctx, req);
    return 0;
}
