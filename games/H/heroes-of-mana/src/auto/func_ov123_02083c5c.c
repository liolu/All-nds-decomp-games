/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Callback {
    void (*fn)(void *, void *, void *);
    void *ctx;
} Callback;

typedef struct Job {
    s32 type;            /* 0x00 */
    s32 f4;              /* 0x04 */
    char *f8;            /* 0x08 */
    u8 padC[0xc];
    u8 out[0x10];        /* 0x18 */
    char s28[0x1f];      /* 0x28 */
    char s47[0x15];      /* 0x47 */
    char s5c[0x33];      /* 0x5c */
    char s8f[0x1f];      /* 0x8f */
    char sae[0x1f];      /* 0xae */
    char scd[0x1f];      /* 0xcd */
    char sec[0x44];      /* 0xec */
    s32 f130;            /* 0x130 */
    s32 f134;            /* 0x134 */
    s32 f138;            /* 0x138 */
    s32 f13c;
    s32 f140;            /* 0x140 */
} Job;

typedef struct Req {
    u8 unk_0[4];
    Job *job;            /* 0x04 */
    s32 f8;              /* 0x08 */
    Callback cb;         /* 0x0c */
    s32 state;           /* 0x14 */
} Req;

typedef struct Ctx {
    u8 unk_0[0x198];
    s32 f198;            /* 0x198 */
    u8 unk_19c[4];
    s32 f1a0;            /* 0x1a0 */
    u8 unk_1a4[0x274];
    s32 f418;            /* 0x418 */
    u8 unk_41c[0x50];
    s32 f46c;            /* 0x46c */
    s32 f470;            /* 0x470 */
} Ctx;

typedef struct Item {
    s32 f0;
    char s4[0x1f];
    char s23[0x15];
    char s38[0x1f];
    char s57[0x1f];
    char s76[0x33];
} Item;

typedef struct Rec {
    s32 f0;
    s32 count;
    s32 type;
    Item *items;
} Rec;

typedef struct Lst {
    s32 f0;
    s32 count;
    Item *items;
} Lst;

typedef struct Ent {
    s32 f0;
    char s4[0x20];
    s32 f24;
    char s28[0x100];
} Ent;

typedef struct EntL {
    s32 f0;
    s32 f4;
    s32 count;
    Ent *ents;
} EntL;

typedef struct StrL {
    s32 f0;
    char s4[0x34];
    s32 count;
    char **a;
    char **b;
} StrL;

typedef struct Flag {
    s32 f0;
    char s4[0x34];
    s32 f38;
} Flag;

typedef struct Pair {
    s32 a;
    s32 b;
} Pair;

typedef struct Arr {
    s32 f0;
    s32 count;
    char **a;
} Arr;

void func_02020d04(const char *, const char *, s32, s32);
char *func_02024c44(char *, const char *);
s32 func_02024d8c(const char *, const char *);
char *func_02024f10(const char *, const char *);
s32 func_02026c4c(const char *);
void func_ov123_0207b3e8(s32);
s32 func_ov123_0207da38(Ctx **, s32, void *, s32 *, s32, void *);
s32 func_ov123_0207dbb8(Ctx **, s32, char **, s32 *, s32 *, void *);
void func_ov123_0207e0f0(Ctx **, void *, s32);
void func_ov123_0207e128(Ctx **, void *, const char *);
s32 func_ov123_0207e5e0(Ctx **, Callback, void *, Req *, s32);
void func_ov123_0207e68c(Ctx **, s32, s32);
s32 func_ov123_020858fc(Ctx **, char *, char *, char *, char *, char *, s32, s32, s32, void *, void *);
void func_ov123_02086078(Ctx **, void *);
void func_ov123_0208608c(Ctx **, s32, void *);
s32 func_ov123_020860b8(Ctx **, char *, s32 *, char *, char *);
s32 func_ov123_02086288(Ctx **, s32, s32 *);
s32 func_ov123_0208637c(char *, const char *, char *, s32);
s32 func_ov123_02086484(Ctx **, char *, s32);
void func_ov123_02086568(char *, const char *, s32);
void func_ov123_020996a0(void *);
void *func_ov123_020996b8(void *, s32);
void *func_ov123_020996d4(s32);
void memset(void *, s32, s32);

extern u8 data_ov123_020dae34[];
extern char data_ov123_020dae64[];
extern u8 data_ov123_020dae70[];
extern u8 data_ov123_020dae74[];
extern char data_ov123_020daea0[];
extern char data_ov123_020daeac[];
extern char data_ov123_020daeb8[];
extern char data_ov123_020daec4[];
extern char data_ov123_020daed4[];
extern char data_ov123_020daedc[];
extern char data_ov123_020daeec[];
extern char data_ov123_020daef4[];
extern char data_ov123_020daf00[];
extern char data_ov123_020daf0c[];
extern char data_ov123_020daf18[];
extern char data_ov123_020daf20[];
extern char data_ov123_020daf28[];
extern char data_ov123_020daf30[];
extern char data_ov123_020daf38[];
extern char data_ov123_020daf44[];
extern char data_ov123_020daf50[];
extern char data_ov123_020daf58[];
extern char data_ov123_020daf64[];
extern char data_ov123_020daf70[];
extern char data_ov123_020daf78[];
extern char data_ov123_020daf84[];
extern char data_ov123_020daf94[];
extern char data_ov123_020dafa4[];
extern char data_ov123_020dafa8[];
extern char data_ov123_020dafb4[];
extern u8 data_ov123_020dafbc[];
extern char data_ov123_020dafe8[];
extern char data_ov123_020daff0[];
extern char data_ov123_020daff8[];
extern char data_ov123_020daffc[];
extern char data_ov123_020db004[];
extern char data_ov123_020db010[];
extern char data_ov123_020db01c[];
extern char data_ov123_020db028[];
extern u8 data_ov123_020db030[];
extern char data_ov123_020db058[];
extern char data_ov123_020db05c[];
extern char data_ov123_020db060[];
extern char data_ov123_020db068[];
extern char data_ov123_020db070[];
extern char data_ov123_020db074[];
extern char data_ov123_020db07c[];
extern char data_ov123_020db088[];
extern char data_ov123_020db08c[];
extern char data_ov123_020db094[];
extern char data_ov123_020db098[];
extern char data_ov123_020db0a0[];
extern char data_ov123_020db0a8[];
extern char data_ov123_020db0ac[];
extern char data_ov123_020db0b4[];
extern char data_ov123_020db0bc[];
extern char data_ov123_020db0c0[];
extern char data_ov123_020db0c8[];
extern char data_ov123_020e0db8[];

s32 func_ov123_02083c5c(Ctx **a0, Req *a1) {
    char key[0x200];
    char val[0x200];
    Rec rec;
    s32 st;
    s32 pos;
    Callback cb1;
    s32 out9c;
    s32 bufA0;
    Callback cb8;
    Callback cb7;
    Callback cb6;
    Callback cb5;
    Callback cb4;
    Callback cb3;
    Callback cb2;
    s32 done;
    Ctx *ctx;
    Job *job;
    s32 again;
    s32 r;
    s32 idx2;

    ctx = *a0;
    job = a1->job;
    if (a1->f8) {
        again = 1;
    } else {
        again = 0;
    }
    do {
        r = func_ov123_0207da38(a0, job->f4, job->out, &bufA0, 1, data_ov123_020dae70);
        if (r != 0) {
            return r;
        }
        if (a1->state == 1) {
            r = func_ov123_02086288(a0, job->f4, &st);
            if (r != 0) {
                return r;
            }
            if (st == 4) {
                func_ov123_0208608c(a0, 0xd01, data_ov123_020dae74);
                func_ov123_0207e68c(a0, 4, 0);
                return 4;
            }
            if (st == 3) {
                if (job->type == 1) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daea0);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeac);
                    func_ov123_0207e0f0(a0, job->out, ctx->f198);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeb8);
                    func_ov123_0207e0f0(a0, job->out, ctx->f1a0);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daec4);
                    func_ov123_0207e0f0(a0, job->out, ctx->f470);
                    if (job->s28[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daed4);
                        func_ov123_0207e128(a0, job->out, job->s28);
                    }
                    if (job->s47[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daedc);
                        func_ov123_0207e128(a0, job->out, job->s47);
                    }
                    if (job->s5c[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daeec);
                        func_ov123_0207e128(a0, job->out, job->s5c);
                    }
                    if (job->s8f[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daef4);
                        func_ov123_0207e128(a0, job->out, job->s8f);
                    }
                    if (job->sae[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daf00);
                        func_ov123_0207e128(a0, job->out, job->sae);
                    }
                    if (job->f130 != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daf0c);
                        func_ov123_0207e0f0(a0, job->out, job->f130);
                    }
                    if (job->f134 > 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daf18);
                        func_ov123_0207e0f0(a0, job->out, job->f134);
                    }
                } else if (job->type == 2) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf20);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeec);
                    func_ov123_0207e128(a0, job->out, job->s5c);
                } else if (job->type == 3) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf28);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeec);
                    func_ov123_0207e128(a0, job->out, job->s5c);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf30);
                    func_ov123_0207e128(a0, job->out, job->scd);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daec4);
                    func_ov123_0207e0f0(a0, job->out, ctx->f470);
                } else if (job->type == 4) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf38);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeac);
                    func_ov123_0207e0f0(a0, job->out, ctx->f198);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeb8);
                    func_ov123_0207e0f0(a0, job->out, ctx->f1a0);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf44);
                    func_ov123_0207e0f0(a0, job->out, job->f138);
                } else if (job->type == 5) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf50);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daed4);
                    func_ov123_0207e128(a0, job->out, job->s28);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeec);
                    func_ov123_0207e128(a0, job->out, job->s5c);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf30);
                    func_ov123_0207e128(a0, job->out, job->scd);
                } else if (job->type == 6) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf58);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daed4);
                    func_ov123_0207e128(a0, job->out, job->s28);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeec);
                    func_ov123_0207e128(a0, job->out, job->s5c);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf30);
                    func_ov123_0207e128(a0, job->out, job->scd);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf64);
                    func_ov123_0207e0f0(a0, job->out, ctx->f46c);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daec4);
                    func_ov123_0207e0f0(a0, job->out, ctx->f470);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daedc);
                    func_ov123_0207e128(a0, job->out, job->s47);
                    if (job->sec[0] != 0) {
                        func_ov123_0207e128(a0, job->out, data_ov123_020daf70);
                        func_ov123_0207e128(a0, job->out, job->sec);
                    }
                } else if (job->type == 7) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf78);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeac);
                    func_ov123_0207e0f0(a0, job->out, ctx->f198);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daeb8);
                    func_ov123_0207e0f0(a0, job->out, ctx->f1a0);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daec4);
                    func_ov123_0207e0f0(a0, job->out, ctx->f470);
                } else if (job->type == 8) {
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf84);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daf94);
                    func_ov123_0207e128(a0, job->out, job->s47);
                    func_ov123_0207e128(a0, job->out, data_ov123_020daec4);
                    func_ov123_0207e0f0(a0, job->out, ctx->f470);
                } else {
                    func_02020d04(data_ov123_020dafa4, data_ov123_020dae64, 0, 0x275);
                }
                func_ov123_0207e128(a0, job->out, data_ov123_020dafa8);
                func_ov123_0207e128(a0, job->out, data_ov123_020e0db8);
                func_ov123_0207e128(a0, job->out, data_ov123_020dafb4);
                a1->state = 4;
            }
        } else if (a1->state == 4) {
            r = func_ov123_0207dbb8(a0, job->f4, &job->f8, &out9c, &bufA0, data_ov123_020dae70);
            if (r != 0) {
                if (r != 3) {
                    return r;
                }
                func_ov123_0208608c(a0, 0xd01, data_ov123_020dafbc);
                func_ov123_0207e68c(a0, 3, 0);
                return 3;
            }
            if (func_02024f10(job->f8, data_ov123_020dafb4) != NULL) {
                pos       = 0;
                a1->state = 5;
                if (func_ov123_02086484(a0, job->f8, 1) != 0) {
                    job->f140 = 1;
                    return 4;
                }
                if (job->type == 1) {

                    s32 type;
                    s32 inner;
                    s32 save;
                    Item *item;
                    Item *items;
                    s32 idx;
                    done      = 0;
                    rec.f0    = 0;
                    rec.count = 0;
                    rec.items = NULL;
                    rec.type  = 0x601;
                    do {
                        r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020dafe8) == 0) {
                            r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02024d8c(key, data_ov123_020daff0) == 0 && func_02024d8c(val, data_ov123_020dafa4) != 0) {
                                rec.type = 0x600;
                            }
                            done = 1;
                        } else if (func_02024d8c(key, data_ov123_020daff8) == 0) {
                            {
                                items = rec.items = func_ov123_020996b8(rec.items, ++rec.count * 0xac);
                                if (items == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                idx  = rec.count - 1;
                                item = &items[idx];
                                memset(item, 0, 0xac);
                                items[idx].f0 = func_02026c4c(val);
                            }
                            inner = 0;
                            do {
                                save = pos;
                                r    = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                                if (r != 0) {
                                    return r;
                                }
                                if (func_02024d8c(key, data_ov123_020daffc) == 0) {
                                    func_ov123_02086568(item->s4, val, 0x1f);
                                } else if (func_02024d8c(key, data_ov123_020db004) == 0) {
                                    func_ov123_02086568(item->s23, val, 0x15);
                                } else if (func_02024d8c(key, data_ov123_020db010) == 0) {
                                    func_ov123_02086568(item->s38, val, 0x1f);
                                } else if (func_02024d8c(key, data_ov123_020db01c) == 0) {
                                    func_ov123_02086568(item->s57, val, 0x1f);
                                } else if (func_02024d8c(key, data_ov123_020db028) == 0) {
                                    func_ov123_02086568(item->s76, val, 0x33);
                                } else if (func_02024d8c(key, data_ov123_020daff8) == 0 ||
                                           func_02024d8c(key, data_ov123_020dafe8) == 0) {
                                    inner = 1;
                                    pos   = save;
                                }
                            } while (inner == 0);
                        } else {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                    } while (done == 0);
                    type = rec.type;
                    cb1  = a1->cb;
                    if (cb1.fn != NULL) {
                        cb1.fn(a0, &rec, cb1.ctx);
                    }
                    if (type == 0x600 && rec.type == 0x600) {
                        r = func_ov123_020858fc(a0, job->s28, job->s47, job->s5c, job->s8f, job->sae, job->f130,
                                                rec.count + job->f134, a1->f8, a1->cb.fn, a1->cb.ctx);
                        if (r != 0) {
                            return r;
                        }
                    }
                    func_ov123_020996a0(rec.items);
                    rec.items = NULL;
                } else if (job->type == 2) {

                    Flag *p;
                    cb2 = a1->cb;
                    if (cb2.fn != NULL) {
                        r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db058) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        p = func_ov123_020996d4(0x3c);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->f0 = 0;
                        func_ov123_02086568(p->s4, job->s5c, 0x33);
                        if (val[0] == '0') {
                            p->f38 = 0;
                        } else {
                            p->f38 = 1;
                        }
                        r = func_ov123_0207e5e0(a0, cb2, p, a1, 0);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 3) {

                    StrL *p;
                    void *t;
                    cb3 = a1->cb;
                    if (cb3.fn != NULL) {
                        p = func_ov123_020996d4(0x44);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->f0 = 0;
                        func_02024c44(p->s4, job->s5c);
                        p->count = 0;
                        p->a     = NULL;
                        p->b     = NULL;
                        r        = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db05c) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02024d8c(key, data_ov123_020daffc) == 0) {
                                t = func_ov123_020996b8(p->a, (p->count + 1) << 2);
                                if (t == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                p->a = t;
                                t    = func_ov123_020996d4(0x1f);
                                if (t == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                p->a[p->count] = t;
                                func_ov123_02086568(p->a[p->count], val, 0x1f);
                                p->count++;
                            } else if (func_02024d8c(key, data_ov123_020db004) == 0) {
                                if (p->count > 0) {
                                    t = func_ov123_020996b8(p->b, p->count << 2);
                                    if (t == NULL) {
                                        func_ov123_02086078(a0, data_ov123_020dae34);
                                        return 1;
                                    }
                                    p->b = t;
                                    t    = func_ov123_020996d4(0x15);
                                    if (t == NULL) {
                                        func_ov123_02086078(a0, data_ov123_020dae34);
                                        return 1;
                                    }
                                    p->b[(u32) (p->count - 1)] = t;
                                    func_ov123_02086568(p->b[(u32) (p->count - 1)], val, 0x15);
                                }
                            } else if (func_02024d8c(key, data_ov123_020db060) == 0) {
                                done = 1;
                            } else {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207e5e0(a0, cb3, p, a1, 3);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 4) {

                    EntL *q;
                    Ent *ents;
                    Ent *e;
                    s32 inner;
                    s32 save;
                    cb4 = a1->cb;
                    if (cb4.fn != NULL) {
                        q = func_ov123_020996d4(0x10);
                        if (q == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        done     = 0;
                        q->f4    = job->f138;
                        q->f0    = done;
                        q->count = done;
                        q->ents  = (Ent *) done;
                        do {
                            r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02024d8c(key, data_ov123_020db068) == 0) {
                                done = 1;
                            } else if (func_02024d8c(key, data_ov123_020db070) == 0) {
                                q->count++;
                                q->ents = func_ov123_020996b8(q->ents, q->count * 0x128);
                                ents    = q->ents;
                                if (ents == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                idx2 = q->count - 1;
                                e    = &ents[idx2];
                                memset(e, 0, 0x128);
                                e->f24        = 1;
                                ents[idx2].f0 = func_02026c4c(val);
                                inner         = 0;
                                do {
                                    save = pos;
                                    r    = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (func_02024d8c(key, data_ov123_020db074) == 0) {
                                        func_ov123_02086568(e->s28, val, 0x100);
                                    } else if (func_02024d8c(key, data_ov123_020daffc) == 0) {
                                        func_ov123_02086568(e->s4, val, 0x1f);
                                    }
                                    if (func_02024d8c(key, data_ov123_020db07c) == 0) {
                                        e->f24 = func_02026c4c(val);
                                    } else if (func_02024d8c(key, data_ov123_020db070) == 0 ||
                                               func_02024d8c(key, data_ov123_020db068) == 0) {
                                        pos   = save;
                                        inner = 1;
                                    }
                                } while (inner == 0);
                            } else {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207e5e0(a0, cb4, q, a1, 4);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 5) {

                    Pair *p;
                    s32 a;
                    s32 b;
                    cb5 = a1->cb;
                    if (cb5.fn != NULL) {
                        r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db088) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        a = func_02026c4c(val);
                        if (a != 0) {
                            ctx->f418 = a;
                            b         = 0;
                        } else {
                            if (func_ov123_0208637c(job->f8, data_ov123_020db08c, val, 0x200) == 0) {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                            b = func_02026c4c(val);
                        }
                        p = func_ov123_020996d4(8);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = func_ov123_0207e5e0(a0, cb5, p, a1, 0);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 6) {

                    Pair *p;
                    s32 a;
                    s32 b;
                    cb6 = a1->cb;
                    if (cb6.fn != NULL) {
                        r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db094) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        a = func_02026c4c(val);
                        if (a != 0) {
                            ctx->f418 = a;
                        }
                        if (func_ov123_0208637c(job->f8, data_ov123_020db08c, val, 0x200) == 0) {
                            if (a == 0) {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                            b = 0;
                        } else {
                            b = func_02026c4c(val);
                        }
                        p = func_ov123_020996d4(8);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = func_ov123_0207e5e0(a0, cb6, p, a1, 0);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 7) {

                    Lst *p;
                    Item *items;
                    Item *item;
                    s32 inner;
                    s32 save;
                    cb7 = a1->cb;
                    if (cb7.fn != NULL) {
                        p = func_ov123_020996d4(0xc);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->f0    = 0;
                        p->count = 0;
                        p->items = NULL;
                        r        = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db098) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02024d8c(key, data_ov123_020db0a0) == 0) {
                                done = 1;
                            } else if (func_02024d8c(key, data_ov123_020db0a8) == 0) {
                                items = func_ov123_020996b8(p->items, (p->count + 1) * 0xac);
                                if (items == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                p->items = items;
                                idx2     = p->count;
                                items    = p->items;
                                item     = &items[idx2];
                                memset(item, 0, 0xac);
                                p->count++;
                                items[idx2].f0 = func_02026c4c(val);
                                inner          = 0;
                                do {
                                    save = pos;
                                    r    = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (func_02024d8c(key, data_ov123_020daffc) == 0) {
                                        func_ov123_02086568(item->s4, val, 0x1f);
                                    } else if (func_02024d8c(key, data_ov123_020db004) == 0) {
                                        func_ov123_02086568(item->s23, val, 0x15);
                                    } else if (func_02024d8c(key, data_ov123_020db0ac) == 0) {
                                        func_ov123_02086568(item->s38, val, 0x1f);
                                    } else if (func_02024d8c(key, data_ov123_020db0b4) == 0) {
                                        func_ov123_02086568(item->s57, val, 0x1f);
                                    } else if (func_02024d8c(key, data_ov123_020db028) == 0) {
                                        func_ov123_02086568(item->s76, val, 0x33);
                                    } else if (func_02024d8c(key, data_ov123_020db0a8) == 0 ||
                                               func_02024d8c(key, data_ov123_020db0a0) == 0) {
                                        inner = 1;
                                        pos   = save;
                                    }
                                } while (inner == 0);
                            } else {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207e5e0(a0, cb7, p, a1, 8);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 8) {

                    s32 i;
                    Arr *p;
                    cb8 = a1->cb;
                    if (cb8.fn != NULL) {
                        i = 0;
                        p = func_ov123_020996d4(0xc);
                        if (p == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        p->f0    = i;
                        p->count = i;
                        p->a     = (char **) i;
                        r        = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02024d8c(key, data_ov123_020db0bc) != 0) {
                            func_ov123_0208608c(a0, 1, data_ov123_020db030);
                            func_ov123_0207e68c(a0, 3, 1);
                            return 3;
                        }
                        p->count = func_02026c4c(val);
                        p->a     = func_ov123_020996d4(p->count << 2);
                        if (p->a == NULL) {
                            func_ov123_02086078(a0, data_ov123_020dae34);
                            return 1;
                        }
                        done = i;
                        do {
                            r = func_ov123_020860b8(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02024d8c(key, data_ov123_020daffc) == 0) {
                                p->a[i] = func_ov123_020996d4(0x15);
                                if (p->a[i] == NULL) {
                                    func_ov123_02086078(a0, data_ov123_020dae34);
                                    return 1;
                                }
                                func_ov123_02086568(p->a[i], val, 0x15);
                                i++;
                            } else if (func_02024d8c(key, data_ov123_020db0c0) == 0) {
                                if (i != p->count) {
                                    func_02020d04(data_ov123_020db0c8, data_ov123_020dae64, 0, 0x515);
                                }
                                p->count = i;
                                done     = 1;
                            } else {
                                func_ov123_0208608c(a0, 1, data_ov123_020db030);
                                func_ov123_0207e68c(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207e5e0(a0, cb8, p, a1, 9);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else {
                    func_02020d04(data_ov123_020dafa4, data_ov123_020dae64, 0, 0x52a);
                }
                job->f140 = 1;
                again     = 0;
            }
        }
        if (again) {
            func_ov123_0207b3e8(10);
        }
    } while (again);
    return 0;
}
