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

void func_02023580(const char *, const char *, s32, s32);
char *func_020274c0(char *, const char *);
s32 func_02027608(const char *, const char *);
char *func_0202778c(const char *, const char *);
s32 func_020294c8(const char *);
void func_ov123_02077274(s32);
s32 func_ov123_020798d0(Ctx **, s32, void *, s32 *, s32, void *);
s32 func_ov123_02079a50(Ctx **, s32, char **, s32 *, s32 *, void *);
void func_ov123_02079f88(Ctx **, void *, s32);
void func_ov123_02079fc0(Ctx **, void *, const char *);
s32 func_ov123_0207a478(Ctx **, Callback, void *, Req *, s32);
void func_ov123_0207a524(Ctx **, s32, s32);
s32 func_ov123_02081794(Ctx **, char *, char *, char *, char *, char *, s32, s32, s32, void *, void *);
void func_ov123_02081f10(Ctx **, void *);
void func_ov123_02081f24(Ctx **, s32, void *);
s32 func_ov123_02081f50(Ctx **, char *, s32 *, char *, char *);
s32 func_ov123_02082120(Ctx **, s32, s32 *);
s32 func_ov123_02082214(char *, const char *, char *, s32);
s32 func_ov123_0208231c(Ctx **, char *, s32);
void func_ov123_02082400(char *, const char *, s32);
void func_ov123_02095490(void *);
void *func_ov123_020954a8(void *, s32);
void *func_ov123_020954c4(s32);
void memset(void *, s32, s32);

extern u8 data_ov123_020d66b4[];
extern char data_ov123_020d66e4[];
extern u8 data_ov123_020d66f0[];
extern u8 data_ov123_020d66f4[];
extern char data_ov123_020d6720[];
extern char data_ov123_020d672c[];
extern char data_ov123_020d6738[];
extern char data_ov123_020d6744[];
extern char data_ov123_020d6754[];
extern char data_ov123_020d675c[];
extern char data_ov123_020d676c[];
extern char data_ov123_020d6774[];
extern char data_ov123_020d6780[];
extern char data_ov123_020d678c[];
extern char data_ov123_020d6798[];
extern char data_ov123_020d67a0[];
extern char data_ov123_020d67a8[];
extern char data_ov123_020d67b0[];
extern char data_ov123_020d67b8[];
extern char data_ov123_020d67c4[];
extern char data_ov123_020d67d0[];
extern char data_ov123_020d67d8[];
extern char data_ov123_020d67e4[];
extern char data_ov123_020d67f0[];
extern char data_ov123_020d67f8[];
extern char data_ov123_020d6804[];
extern char data_ov123_020d6814[];
extern char data_ov123_020d6824[];
extern char data_ov123_020d6828[];
extern char data_ov123_020d6834[];
extern u8 data_ov123_020d683c[];
extern char data_ov123_020d6868[];
extern char data_ov123_020d6870[];
extern char data_ov123_020d6878[];
extern char data_ov123_020d687c[];
extern char data_ov123_020d6884[];
extern char data_ov123_020d6890[];
extern char data_ov123_020d689c[];
extern char data_ov123_020d68a8[];
extern u8 data_ov123_020d68b0[];
extern char data_ov123_020d68d8[];
extern char data_ov123_020d68dc[];
extern char data_ov123_020d68e0[];
extern char data_ov123_020d68e8[];
extern char data_ov123_020d68f0[];
extern char data_ov123_020d68f4[];
extern char data_ov123_020d68fc[];
extern char data_ov123_020d6908[];
extern char data_ov123_020d690c[];
extern char data_ov123_020d6914[];
extern char data_ov123_020d6918[];
extern char data_ov123_020d6920[];
extern char data_ov123_020d6928[];
extern char data_ov123_020d692c[];
extern char data_ov123_020d6934[];
extern char data_ov123_020d693c[];
extern char data_ov123_020d6940[];
extern char data_ov123_020d6948[];
extern char data_ov123_020dc298[];

s32 func_ov123_0207faf4(Ctx **a0, Req *a1) {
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
        r = func_ov123_020798d0(a0, job->f4, job->out, &bufA0, 1, data_ov123_020d66f0);
        if (r != 0) {
            return r;
        }
        if (a1->state == 1) {
            r = func_ov123_02082120(a0, job->f4, &st);
            if (r != 0) {
                return r;
            }
            if (st == 4) {
                func_ov123_02081f24(a0, 0xd01, data_ov123_020d66f4);
                func_ov123_0207a524(a0, 4, 0);
                return 4;
            }
            if (st == 3) {
                if (job->type == 1) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6720);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d672c);
                    func_ov123_02079f88(a0, job->out, ctx->f198);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6738);
                    func_ov123_02079f88(a0, job->out, ctx->f1a0);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6744);
                    func_ov123_02079f88(a0, job->out, ctx->f470);
                    if (job->s28[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d6754);
                        func_ov123_02079fc0(a0, job->out, job->s28);
                    }
                    if (job->s47[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d675c);
                        func_ov123_02079fc0(a0, job->out, job->s47);
                    }
                    if (job->s5c[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d676c);
                        func_ov123_02079fc0(a0, job->out, job->s5c);
                    }
                    if (job->s8f[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d6774);
                        func_ov123_02079fc0(a0, job->out, job->s8f);
                    }
                    if (job->sae[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d6780);
                        func_ov123_02079fc0(a0, job->out, job->sae);
                    }
                    if (job->f130 != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d678c);
                        func_ov123_02079f88(a0, job->out, job->f130);
                    }
                    if (job->f134 > 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d6798);
                        func_ov123_02079f88(a0, job->out, job->f134);
                    }
                } else if (job->type == 2) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67a0);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d676c);
                    func_ov123_02079fc0(a0, job->out, job->s5c);
                } else if (job->type == 3) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67a8);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d676c);
                    func_ov123_02079fc0(a0, job->out, job->s5c);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67b0);
                    func_ov123_02079fc0(a0, job->out, job->scd);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6744);
                    func_ov123_02079f88(a0, job->out, ctx->f470);
                } else if (job->type == 4) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67b8);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d672c);
                    func_ov123_02079f88(a0, job->out, ctx->f198);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6738);
                    func_ov123_02079f88(a0, job->out, ctx->f1a0);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67c4);
                    func_ov123_02079f88(a0, job->out, job->f138);
                } else if (job->type == 5) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67d0);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6754);
                    func_ov123_02079fc0(a0, job->out, job->s28);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d676c);
                    func_ov123_02079fc0(a0, job->out, job->s5c);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67b0);
                    func_ov123_02079fc0(a0, job->out, job->scd);
                } else if (job->type == 6) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67d8);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6754);
                    func_ov123_02079fc0(a0, job->out, job->s28);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d676c);
                    func_ov123_02079fc0(a0, job->out, job->s5c);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67b0);
                    func_ov123_02079fc0(a0, job->out, job->scd);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67e4);
                    func_ov123_02079f88(a0, job->out, ctx->f46c);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6744);
                    func_ov123_02079f88(a0, job->out, ctx->f470);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d675c);
                    func_ov123_02079fc0(a0, job->out, job->s47);
                    if (job->sec[0] != 0) {
                        func_ov123_02079fc0(a0, job->out, data_ov123_020d67f0);
                        func_ov123_02079fc0(a0, job->out, job->sec);
                    }
                } else if (job->type == 7) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d67f8);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d672c);
                    func_ov123_02079f88(a0, job->out, ctx->f198);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6738);
                    func_ov123_02079f88(a0, job->out, ctx->f1a0);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6744);
                    func_ov123_02079f88(a0, job->out, ctx->f470);
                } else if (job->type == 8) {
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6804);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6814);
                    func_ov123_02079fc0(a0, job->out, job->s47);
                    func_ov123_02079fc0(a0, job->out, data_ov123_020d6744);
                    func_ov123_02079f88(a0, job->out, ctx->f470);
                } else {
                    func_02023580(data_ov123_020d6824, data_ov123_020d66e4, 0, 0x275);
                }
                func_ov123_02079fc0(a0, job->out, data_ov123_020d6828);
                func_ov123_02079fc0(a0, job->out, data_ov123_020dc298);
                func_ov123_02079fc0(a0, job->out, data_ov123_020d6834);
                a1->state = 4;
            }
        } else if (a1->state == 4) {
            r = func_ov123_02079a50(a0, job->f4, &job->f8, &out9c, &bufA0, data_ov123_020d66f0);
            if (r != 0) {
                if (r != 3) {
                    return r;
                }
                func_ov123_02081f24(a0, 0xd01, data_ov123_020d683c);
                func_ov123_0207a524(a0, 3, 0);
                return 3;
            }
            if (func_0202778c(job->f8, data_ov123_020d6834) != NULL) {
                pos       = 0;
                a1->state = 5;
                if (func_ov123_0208231c(a0, job->f8, 1) != 0) {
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
                        r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d6868) == 0) {
                            r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02027608(key, data_ov123_020d6870) == 0 && func_02027608(val, data_ov123_020d6824) != 0) {
                                rec.type = 0x600;
                            }
                            done = 1;
                        } else if (func_02027608(key, data_ov123_020d6878) == 0) {
                            {
                                items = rec.items = func_ov123_020954a8(rec.items, ++rec.count * 0xac);
                                if (items == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                idx  = rec.count - 1;
                                item = &items[idx];
                                memset(item, 0, 0xac);
                                items[idx].f0 = func_020294c8(val);
                            }
                            inner = 0;
                            do {
                                save = pos;
                                r    = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                                if (r != 0) {
                                    return r;
                                }
                                if (func_02027608(key, data_ov123_020d687c) == 0) {
                                    func_ov123_02082400(item->s4, val, 0x1f);
                                } else if (func_02027608(key, data_ov123_020d6884) == 0) {
                                    func_ov123_02082400(item->s23, val, 0x15);
                                } else if (func_02027608(key, data_ov123_020d6890) == 0) {
                                    func_ov123_02082400(item->s38, val, 0x1f);
                                } else if (func_02027608(key, data_ov123_020d689c) == 0) {
                                    func_ov123_02082400(item->s57, val, 0x1f);
                                } else if (func_02027608(key, data_ov123_020d68a8) == 0) {
                                    func_ov123_02082400(item->s76, val, 0x33);
                                } else if (func_02027608(key, data_ov123_020d6878) == 0 ||
                                           func_02027608(key, data_ov123_020d6868) == 0) {
                                    inner = 1;
                                    pos   = save;
                                }
                            } while (inner == 0);
                        } else {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                    } while (done == 0);
                    type = rec.type;
                    cb1  = a1->cb;
                    if (cb1.fn != NULL) {
                        cb1.fn(a0, &rec, cb1.ctx);
                    }
                    if (type == 0x600 && rec.type == 0x600) {
                        r = func_ov123_02081794(a0, job->s28, job->s47, job->s5c, job->s8f, job->sae, job->f130,
                                                rec.count + job->f134, a1->f8, a1->cb.fn, a1->cb.ctx);
                        if (r != 0) {
                            return r;
                        }
                    }
                    func_ov123_02095490(rec.items);
                    rec.items = NULL;
                } else if (job->type == 2) {

                    Flag *p;
                    cb2 = a1->cb;
                    if (cb2.fn != NULL) {
                        r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d68d8) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        p = func_ov123_020954c4(0x3c);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->f0 = 0;
                        func_ov123_02082400(p->s4, job->s5c, 0x33);
                        if (val[0] == '0') {
                            p->f38 = 0;
                        } else {
                            p->f38 = 1;
                        }
                        r = func_ov123_0207a478(a0, cb2, p, a1, 0);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 3) {

                    StrL *p;
                    void *t;
                    cb3 = a1->cb;
                    if (cb3.fn != NULL) {
                        p = func_ov123_020954c4(0x44);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->f0 = 0;
                        func_020274c0(p->s4, job->s5c);
                        p->count = 0;
                        p->a     = NULL;
                        p->b     = NULL;
                        r        = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d68dc) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02027608(key, data_ov123_020d687c) == 0) {
                                t = func_ov123_020954a8(p->a, (p->count + 1) << 2);
                                if (t == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                p->a = t;
                                t    = func_ov123_020954c4(0x1f);
                                if (t == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                p->a[p->count] = t;
                                func_ov123_02082400(p->a[p->count], val, 0x1f);
                                p->count++;
                            } else if (func_02027608(key, data_ov123_020d6884) == 0) {
                                if (p->count > 0) {
                                    t = func_ov123_020954a8(p->b, p->count << 2);
                                    if (t == NULL) {
                                        func_ov123_02081f10(a0, data_ov123_020d66b4);
                                        return 1;
                                    }
                                    p->b = t;
                                    t    = func_ov123_020954c4(0x15);
                                    if (t == NULL) {
                                        func_ov123_02081f10(a0, data_ov123_020d66b4);
                                        return 1;
                                    }
                                    p->b[(u32) (p->count - 1)] = t;
                                    func_ov123_02082400(p->b[(u32) (p->count - 1)], val, 0x15);
                                }
                            } else if (func_02027608(key, data_ov123_020d68e0) == 0) {
                                done = 1;
                            } else {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207a478(a0, cb3, p, a1, 3);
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
                        q = func_ov123_020954c4(0x10);
                        if (q == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        done     = 0;
                        q->f4    = job->f138;
                        q->f0    = done;
                        q->count = done;
                        q->ents  = (Ent *) done;
                        do {
                            r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02027608(key, data_ov123_020d68e8) == 0) {
                                done = 1;
                            } else if (func_02027608(key, data_ov123_020d68f0) == 0) {
                                q->count++;
                                q->ents = func_ov123_020954a8(q->ents, q->count * 0x128);
                                ents    = q->ents;
                                if (ents == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                idx2 = q->count - 1;
                                e    = &ents[idx2];
                                memset(e, 0, 0x128);
                                e->f24        = 1;
                                ents[idx2].f0 = func_020294c8(val);
                                inner         = 0;
                                do {
                                    save = pos;
                                    r    = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (func_02027608(key, data_ov123_020d68f4) == 0) {
                                        func_ov123_02082400(e->s28, val, 0x100);
                                    } else if (func_02027608(key, data_ov123_020d687c) == 0) {
                                        func_ov123_02082400(e->s4, val, 0x1f);
                                    }
                                    if (func_02027608(key, data_ov123_020d68fc) == 0) {
                                        e->f24 = func_020294c8(val);
                                    } else if (func_02027608(key, data_ov123_020d68f0) == 0 ||
                                               func_02027608(key, data_ov123_020d68e8) == 0) {
                                        pos   = save;
                                        inner = 1;
                                    }
                                } while (inner == 0);
                            } else {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207a478(a0, cb4, q, a1, 4);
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
                        r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d6908) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        a = func_020294c8(val);
                        if (a != 0) {
                            ctx->f418 = a;
                            b         = 0;
                        } else {
                            if (func_ov123_02082214(job->f8, data_ov123_020d690c, val, 0x200) == 0) {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                            b = func_020294c8(val);
                        }
                        p = func_ov123_020954c4(8);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = func_ov123_0207a478(a0, cb5, p, a1, 0);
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
                        r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d6914) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        a = func_020294c8(val);
                        if (a != 0) {
                            ctx->f418 = a;
                        }
                        if (func_ov123_02082214(job->f8, data_ov123_020d690c, val, 0x200) == 0) {
                            if (a == 0) {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                            b = 0;
                        } else {
                            b = func_020294c8(val);
                        }
                        p = func_ov123_020954c4(8);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = func_ov123_0207a478(a0, cb6, p, a1, 0);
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
                        p = func_ov123_020954c4(0xc);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->f0    = 0;
                        p->count = 0;
                        p->items = NULL;
                        r        = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d6918) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02027608(key, data_ov123_020d6920) == 0) {
                                done = 1;
                            } else if (func_02027608(key, data_ov123_020d6928) == 0) {
                                items = func_ov123_020954a8(p->items, (p->count + 1) * 0xac);
                                if (items == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                p->items = items;
                                idx2     = p->count;
                                items    = p->items;
                                item     = &items[idx2];
                                memset(item, 0, 0xac);
                                p->count++;
                                items[idx2].f0 = func_020294c8(val);
                                inner          = 0;
                                do {
                                    save = pos;
                                    r    = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (func_02027608(key, data_ov123_020d687c) == 0) {
                                        func_ov123_02082400(item->s4, val, 0x1f);
                                    } else if (func_02027608(key, data_ov123_020d6884) == 0) {
                                        func_ov123_02082400(item->s23, val, 0x15);
                                    } else if (func_02027608(key, data_ov123_020d692c) == 0) {
                                        func_ov123_02082400(item->s38, val, 0x1f);
                                    } else if (func_02027608(key, data_ov123_020d6934) == 0) {
                                        func_ov123_02082400(item->s57, val, 0x1f);
                                    } else if (func_02027608(key, data_ov123_020d68a8) == 0) {
                                        func_ov123_02082400(item->s76, val, 0x33);
                                    } else if (func_02027608(key, data_ov123_020d6928) == 0 ||
                                               func_02027608(key, data_ov123_020d6920) == 0) {
                                        inner = 1;
                                        pos   = save;
                                    }
                                } while (inner == 0);
                            } else {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207a478(a0, cb7, p, a1, 8);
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
                        p = func_ov123_020954c4(0xc);
                        if (p == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        p->f0    = i;
                        p->count = i;
                        p->a     = (char **) i;
                        r        = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (func_02027608(key, data_ov123_020d693c) != 0) {
                            func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                            func_ov123_0207a524(a0, 3, 1);
                            return 3;
                        }
                        p->count = func_020294c8(val);
                        p->a     = func_ov123_020954c4(p->count << 2);
                        if (p->a == NULL) {
                            func_ov123_02081f10(a0, data_ov123_020d66b4);
                            return 1;
                        }
                        done = i;
                        do {
                            r = func_ov123_02081f50(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (func_02027608(key, data_ov123_020d687c) == 0) {
                                p->a[i] = func_ov123_020954c4(0x15);
                                if (p->a[i] == NULL) {
                                    func_ov123_02081f10(a0, data_ov123_020d66b4);
                                    return 1;
                                }
                                func_ov123_02082400(p->a[i], val, 0x15);
                                i++;
                            } else if (func_02027608(key, data_ov123_020d6940) == 0) {
                                if (i != p->count) {
                                    func_02023580(data_ov123_020d6948, data_ov123_020d66e4, 0, 0x515);
                                }
                                p->count = i;
                                done     = 1;
                            } else {
                                func_ov123_02081f24(a0, 1, data_ov123_020d68b0);
                                func_ov123_0207a524(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = func_ov123_0207a478(a0, cb8, p, a1, 9);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else {
                    func_02023580(data_ov123_020d6824, data_ov123_020d66e4, 0, 0x52a);
                }
                job->f140 = 1;
                again     = 0;
            }
        }
        if (again) {
            func_ov123_02077274(10);
        }
    } while (again);
    return 0;
}
