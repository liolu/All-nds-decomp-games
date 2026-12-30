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
void __msl_assertion_failed(const char *, const char *, s32, s32);
s32 strncmp(const char *, const char *, s32);
f64 atof(const char *);
s32 atol(const char *);
void *goastrdup(const char *);
s32 gpiAddCallback(Ctx **, Callback, Item *, Req *, s32);
void gpiCallErrorCallback(Ctx **, s32, s32);
void gpiSetInfoCache(Ctx **, Obj *, Info *);
void gpiInfoCacheToArg(Info *, Item *);
s32 gpiIntToDate(Ctx **, s32, s32 *, s32 *, s32 *);
void gpiRemoveOperation(Ctx **, Req *);
void gpiGetProfile(Ctx **, s32, Obj **);
Obj *gpiProfileListAdd(Ctx **, s32);
void gpiSetErrorString(Ctx **, const char *);
void gpiSetError(Ctx **, s32, const char *);
s32 gpiValueForKey(const char *, const char *, char *, s32);
s32 gpiCheckForError(Ctx **, const char *, s32);
void DWCi_GsFree(void *);
void *DWCi_GsMalloc(s32);

extern char data_ov123_020d6014[];
extern char data_ov123_020d603c[];
extern char data_ov123_020d606c[];
extern char data_ov123_020d6088[];
extern char data_ov123_020d6090[];
extern char data_ov123_020d60a0[];
extern char data_ov123_020d60b4[];
extern char data_ov123_020d60c0[];
extern char data_ov123_020d60cc[];
extern char data_ov123_020d60d8[];
extern char data_ov123_020d60fc[];
extern char data_ov123_020d6118[];
extern char data_ov123_020d6120[];
extern char data_ov123_020d6160[];
extern char data_ov123_020d6168[];
extern char data_ov123_020d6170[];
extern char data_ov123_020d6178[];
extern char data_ov123_020d6180[];
extern char data_ov123_020d6188[];
extern char data_ov123_020d6190[];
extern char data_ov123_020d6198[];
extern char data_ov123_020d626c[];
extern char data_ov123_020d6274[];
extern char data_ov123_020d62a4[];
extern char data_ov123_020d62b4[];
extern char data_ov123_020d62c0[];
extern char data_ov123_020d62c8[];
extern char data_ov123_020d62d0[];
extern char data_ov123_020d62d8[];
extern char data_ov123_020d62e0[];
extern char data_ov123_020d62e8[];
extern char data_ov123_020d62f0[];

s32 gpiProcessGetInfo(Ctx **ctx, Req *req, const char *src) {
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
    if (gpiCheckForError(ctx, src, 1) != 0) {
        return 4;
    }
    if (strncmp(src, data_ov123_020d626c, 4) != 0) {
        gpiSetError(ctx, 1, data_ov123_020d6274);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    if (gpiValueForKey(src, data_ov123_020d603c, buf, 0x40) == 0) {
        gpiSetError(ctx, 1, data_ov123_020d6274);
        gpiCallErrorCallback(ctx, 3, 1);
        return 3;
    }
    id = atol(buf);
    if (id <= 0) {
        __msl_assertion_failed(data_ov123_020d62a4, data_ov123_020d62b4, 0, 0x15a);
    }
    gpiGetProfile(ctx, id, &obj);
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
        if (gpiValueForKey(src, data_ov123_020d6088, info.a, 0x1f) == 0) {
            info.a[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d6090, info.b, 0x15) == 0) {
            info.b[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d60a0, info.c, 0x33) == 0) {
            info.c[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d60b4, info.d, 0x1f) == 0) {
            info.d[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d60c0, info.e, 0x1f) == 0) {
            info.e[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d6120, buf, 0x40) == 0) {
            info.n18 = -1;
        } else {
            info.n18 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d60cc, info.g, 0x4c) == 0) {
            info.g[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d60d8, info.s1c, 0xb) == 0) {
            info.s1c[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d60fc, info.s27, 3) == 0) {
            info.s27[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d62c0, buf, 0x40) == 0) {
            info.f2c = 0;
        } else {
            info.f2c = atof(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d62c8, buf, 0x40) == 0) {
            info.f30 = 0;
        } else {
            info.f30 = atof(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d62d0, info.s34, 0x80) == 0) {
            info.s34[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d606c, buf, 0x40) == 0) {
            info.nB4 = 0;
            info.nB8 = 0;
            info.nBC = 0;
        } else {
            r = gpiIntToDate(ctx, atol(buf), &info.nB4, &info.nB8, &info.nBC);
            if (r != 0) {
                return r;
            }
        }
        if (gpiValueForKey(src, data_ov123_020d6118, buf, 0x40) == 0) {
            info.nC0 = 0x502;
        } else if (buf[0] == '0') {
            info.nC0 = 0x500;
        } else if (buf[0] == '1') {
            info.nC0 = 0x501;
        } else {
            info.nC0 = 0x502;
        }
        if (gpiValueForKey(src, data_ov123_020d62d8, buf, 0x40) == 0) {
            info.nC4 = -1;
        } else {
            info.nC4 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6160, info.f, 0x33) == 0) {
            info.f[0] = 0;
        }
        if (gpiValueForKey(src, data_ov123_020d6168, buf, 0x40) == 0) {
            info.nCC = 0;
        } else {
            info.nCC = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6170, buf, 0x40) == 0) {
            info.nD0 = 0;
        } else {
            info.nD0 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6178, buf, 0x40) == 0) {
            info.nD4 = 0;
        } else {
            info.nD4 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6180, buf, 0x40) == 0) {
            info.nD8 = 0;
        } else {
            info.nD8 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6188, buf, 0x40) == 0) {
            info.nDC = 0;
        } else {
            info.nDC = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6190, buf, 0x40) == 0) {
            info.nE0 = 0;
        } else {
            info.nE0 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d6198, buf, 0x40) == 0) {
            info.nE4 = 0;
        } else {
            info.nE4 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d62e0, buf, 0x40) == 0) {
            info.nE8 = 0;
        } else {
            info.nE8 = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d62e8, buf, 0x40) == 0) {
            info.nEC = 0;
        } else {
            info.nEC = atol(buf);
        }
        if (gpiValueForKey(src, data_ov123_020d62f0, buf, 0x40) == 0) {
            gpiSetError(ctx, 1, data_ov123_020d6274);
            gpiCallErrorCallback(ctx, 3, 1);
            return 3;
        }
        p    = c->f434;
        flag = c->f100;
        for (; p != NULL; p = p->next) {
            if (p->fC == id && p->f0 == 0x65) {
                if (obj == NULL) {
                    obj = gpiProfileListAdd(ctx, id);
                }
                p->f0 = 0x66;
                flag  = 1;
            }
        }
        if (obj == NULL && c->f100 != 0) {
            obj = gpiProfileListAdd(ctx, id);
        }
        if (flag != 0) {
            DWCi_GsFree(obj->f18);
            obj->f18 = NULL;
            obj->f18 = goastrdup(buf);
        }
        if (c->f100 != 0) {
            gpiSetInfoCache(ctx, obj, &info);
        }
        cb = req->cb;
        if (cb.fn != NULL) {
            item = DWCi_GsMalloc(0x204);
            if (item == NULL) {
                gpiSetErrorString(ctx, data_ov123_020d6014);
                return 1;
            }
            gpiInfoCacheToArg(&info, item);
            item->f0 = 0;
            item->f4 = id;
            r        = gpiAddCallback(ctx, cb, item, req, 0);
            if (r != 0) {
                return r;
            }
        }
    }
    gpiRemoveOperation(ctx, req);
    return 0;
}
