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

void __msl_assertion_failed(const char *, const char *, s32, s32);
char *strcpy(char *, const char *);
s32 strcmp(const char *, const char *);
char *strstr(const char *, const char *);
s32 atol(const char *);
void msleep(s32);
s32 gpiSendFromBuffer(Ctx **, s32, void *, s32 *, s32, void *);
s32 gpiRecvToBuffer(Ctx **, s32, char **, s32 *, s32 *, void *);
void gpiAppendIntToBuffer(Ctx **, void *, s32);
void gpiAppendStringToBuffer(Ctx **, void *, const char *);
s32 gpiAddCallback(Ctx **, Callback, void *, Req *, s32);
void gpiCallErrorCallback(Ctx **, s32, s32);
s32 gpiProfileSearch(Ctx **, char *, char *, char *, char *, char *, s32, s32, s32, void *, void *);
void gpiSetErrorString(Ctx **, void *);
void gpiSetError(Ctx **, s32, void *);
s32 gpiReadKeyAndValue(Ctx **, char *, s32 *, char *, char *);
s32 gpiCheckSocketConnect(Ctx **, s32, s32 *);
s32 gpiValueForKey(char *, const char *, char *, s32);
s32 gpiCheckForError(Ctx **, char *, s32);
void strzcpy(char *, const char *, s32);
void DWCi_GsFree(void *);
void *DWCi_GsRealloc(void *, s32);
void *DWCi_GsMalloc(s32);
void memset(void *, s32, s32);

extern u8 data_ov123_020dae14[];
extern char data_ov123_020dae44[];
extern u8 data_ov123_020dae50[];
extern u8 data_ov123_020dae54[];
extern char data_ov123_020dae80[];
extern char data_ov123_020dae8c[];
extern char data_ov123_020dae98[];
extern char data_ov123_020daea4[];
extern char data_ov123_020daeb4[];
extern char data_ov123_020daebc[];
extern char data_ov123_020daecc[];
extern char data_ov123_020daed4[];
extern char data_ov123_020daee0[];
extern char data_ov123_020daeec[];
extern char data_ov123_020daef8[];
extern char data_ov123_020daf00[];
extern char data_ov123_020daf08[];
extern char data_ov123_020daf10[];
extern char data_ov123_020daf18[];
extern char data_ov123_020daf24[];
extern char data_ov123_020daf30[];
extern char data_ov123_020daf38[];
extern char data_ov123_020daf44[];
extern char data_ov123_020daf50[];
extern char data_ov123_020daf58[];
extern char data_ov123_020daf64[];
extern char data_ov123_020daf74[];
extern char data_ov123_020daf84[];
extern char data_ov123_020daf88[];
extern char data_ov123_020daf94[];
extern u8 data_ov123_020daf9c[];
extern char data_ov123_020dafc8[];
extern char data_ov123_020dafd0[];
extern char data_ov123_020dafd8[];
extern char data_ov123_020dafdc[];
extern char data_ov123_020dafe4[];
extern char data_ov123_020daff0[];
extern char data_ov123_020daffc[];
extern char data_ov123_020db008[];
extern u8 data_ov123_020db010[];
extern char data_ov123_020db038[];
extern char data_ov123_020db03c[];
extern char data_ov123_020db040[];
extern char data_ov123_020db048[];
extern char data_ov123_020db050[];
extern char data_ov123_020db054[];
extern char data_ov123_020db05c[];
extern char data_ov123_020db068[];
extern char data_ov123_020db06c[];
extern char data_ov123_020db074[];
extern char data_ov123_020db078[];
extern char data_ov123_020db080[];
extern char data_ov123_020db088[];
extern char data_ov123_020db08c[];
extern char data_ov123_020db094[];
extern char data_ov123_020db09c[];
extern char data_ov123_020db0a0[];
extern char data_ov123_020db0a8[];
extern char data_ov123_020e0d98[];

s32 gpiProcessSearch(Ctx **a0, Req *a1) {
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
        r = gpiSendFromBuffer(a0, job->f4, job->out, &bufA0, 1, data_ov123_020dae50);
        if (r != 0) {
            return r;
        }
        if (a1->state == 1) {
            r = gpiCheckSocketConnect(a0, job->f4, &st);
            if (r != 0) {
                return r;
            }
            if (st == 4) {
                gpiSetError(a0, 0xd01, data_ov123_020dae54);
                gpiCallErrorCallback(a0, 4, 0);
                return 4;
            }
            if (st == 3) {
                if (job->type == 1) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae80);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae8c);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f198);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae98);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f1a0);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daea4);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f470);
                    if (job->s28[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daeb4);
                        gpiAppendStringToBuffer(a0, job->out, job->s28);
                    }
                    if (job->s47[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daebc);
                        gpiAppendStringToBuffer(a0, job->out, job->s47);
                    }
                    if (job->s5c[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daecc);
                        gpiAppendStringToBuffer(a0, job->out, job->s5c);
                    }
                    if (job->s8f[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daed4);
                        gpiAppendStringToBuffer(a0, job->out, job->s8f);
                    }
                    if (job->sae[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daee0);
                        gpiAppendStringToBuffer(a0, job->out, job->sae);
                    }
                    if (job->f130 != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daeec);
                        gpiAppendIntToBuffer(a0, job->out, job->f130);
                    }
                    if (job->f134 > 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daef8);
                        gpiAppendIntToBuffer(a0, job->out, job->f134);
                    }
                } else if (job->type == 2) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf00);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daecc);
                    gpiAppendStringToBuffer(a0, job->out, job->s5c);
                } else if (job->type == 3) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf08);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daecc);
                    gpiAppendStringToBuffer(a0, job->out, job->s5c);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf10);
                    gpiAppendStringToBuffer(a0, job->out, job->scd);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daea4);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f470);
                } else if (job->type == 4) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf18);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae8c);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f198);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae98);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f1a0);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf24);
                    gpiAppendIntToBuffer(a0, job->out, job->f138);
                } else if (job->type == 5) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf30);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daeb4);
                    gpiAppendStringToBuffer(a0, job->out, job->s28);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daecc);
                    gpiAppendStringToBuffer(a0, job->out, job->s5c);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf10);
                    gpiAppendStringToBuffer(a0, job->out, job->scd);
                } else if (job->type == 6) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf38);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daeb4);
                    gpiAppendStringToBuffer(a0, job->out, job->s28);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daecc);
                    gpiAppendStringToBuffer(a0, job->out, job->s5c);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf10);
                    gpiAppendStringToBuffer(a0, job->out, job->scd);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf44);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f46c);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daea4);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f470);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daebc);
                    gpiAppendStringToBuffer(a0, job->out, job->s47);
                    if (job->sec[0] != 0) {
                        gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf50);
                        gpiAppendStringToBuffer(a0, job->out, job->sec);
                    }
                } else if (job->type == 7) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf58);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae8c);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f198);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020dae98);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f1a0);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daea4);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f470);
                } else if (job->type == 8) {
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf64);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf74);
                    gpiAppendStringToBuffer(a0, job->out, job->s47);
                    gpiAppendStringToBuffer(a0, job->out, data_ov123_020daea4);
                    gpiAppendIntToBuffer(a0, job->out, ctx->f470);
                } else {
                    __msl_assertion_failed(data_ov123_020daf84, data_ov123_020dae44, 0, 0x275);
                }
                gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf88);
                gpiAppendStringToBuffer(a0, job->out, data_ov123_020e0d98);
                gpiAppendStringToBuffer(a0, job->out, data_ov123_020daf94);
                a1->state = 4;
            }
        } else if (a1->state == 4) {
            r = gpiRecvToBuffer(a0, job->f4, &job->f8, &out9c, &bufA0, data_ov123_020dae50);
            if (r != 0) {
                if (r != 3) {
                    return r;
                }
                gpiSetError(a0, 0xd01, data_ov123_020daf9c);
                gpiCallErrorCallback(a0, 3, 0);
                return 3;
            }
            if (strstr(job->f8, data_ov123_020daf94) != NULL) {
                pos       = 0;
                a1->state = 5;
                if (gpiCheckForError(a0, job->f8, 1) != 0) {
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
                        r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020dafc8) == 0) {
                            r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (strcmp(key, data_ov123_020dafd0) == 0 && strcmp(val, data_ov123_020daf84) != 0) {
                                rec.type = 0x600;
                            }
                            done = 1;
                        } else if (strcmp(key, data_ov123_020dafd8) == 0) {
                            {
                                items = rec.items = DWCi_GsRealloc(rec.items, ++rec.count * 0xac);
                                if (items == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                idx  = rec.count - 1;
                                item = &items[idx];
                                memset(item, 0, 0xac);
                                items[idx].f0 = atol(val);
                            }
                            inner = 0;
                            do {
                                save = pos;
                                r    = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                                if (r != 0) {
                                    return r;
                                }
                                if (strcmp(key, data_ov123_020dafdc) == 0) {
                                    strzcpy(item->s4, val, 0x1f);
                                } else if (strcmp(key, data_ov123_020dafe4) == 0) {
                                    strzcpy(item->s23, val, 0x15);
                                } else if (strcmp(key, data_ov123_020daff0) == 0) {
                                    strzcpy(item->s38, val, 0x1f);
                                } else if (strcmp(key, data_ov123_020daffc) == 0) {
                                    strzcpy(item->s57, val, 0x1f);
                                } else if (strcmp(key, data_ov123_020db008) == 0) {
                                    strzcpy(item->s76, val, 0x33);
                                } else if (strcmp(key, data_ov123_020dafd8) == 0 || strcmp(key, data_ov123_020dafc8) == 0) {
                                    inner = 1;
                                    pos   = save;
                                }
                            } while (inner == 0);
                        } else {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                    } while (done == 0);
                    type = rec.type;
                    cb1  = a1->cb;
                    if (cb1.fn != NULL) {
                        cb1.fn(a0, &rec, cb1.ctx);
                    }
                    if (type == 0x600 && rec.type == 0x600) {
                        r = gpiProfileSearch(a0, job->s28, job->s47, job->s5c, job->s8f, job->sae, job->f130,
                                             rec.count + job->f134, a1->f8, a1->cb.fn, a1->cb.ctx);
                        if (r != 0) {
                            return r;
                        }
                    }
                    DWCi_GsFree(rec.items);
                    rec.items = NULL;
                } else if (job->type == 2) {

                    Flag *p;
                    cb2 = a1->cb;
                    if (cb2.fn != NULL) {
                        r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db038) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        p = DWCi_GsMalloc(0x3c);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->f0 = 0;
                        strzcpy(p->s4, job->s5c, 0x33);
                        if (val[0] == '0') {
                            p->f38 = 0;
                        } else {
                            p->f38 = 1;
                        }
                        r = gpiAddCallback(a0, cb2, p, a1, 0);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else if (job->type == 3) {

                    StrL *p;
                    void *t;
                    cb3 = a1->cb;
                    if (cb3.fn != NULL) {
                        p = DWCi_GsMalloc(0x44);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->f0 = 0;
                        strcpy(p->s4, job->s5c);
                        p->count = 0;
                        p->a     = NULL;
                        p->b     = NULL;
                        r        = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db03c) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (strcmp(key, data_ov123_020dafdc) == 0) {
                                t = DWCi_GsRealloc(p->a, (p->count + 1) << 2);
                                if (t == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                p->a = t;
                                t    = DWCi_GsMalloc(0x1f);
                                if (t == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                p->a[p->count] = t;
                                strzcpy(p->a[p->count], val, 0x1f);
                                p->count++;
                            } else if (strcmp(key, data_ov123_020dafe4) == 0) {
                                if (p->count > 0) {
                                    t = DWCi_GsRealloc(p->b, p->count << 2);
                                    if (t == NULL) {
                                        gpiSetErrorString(a0, data_ov123_020dae14);
                                        return 1;
                                    }
                                    p->b = t;
                                    t    = DWCi_GsMalloc(0x15);
                                    if (t == NULL) {
                                        gpiSetErrorString(a0, data_ov123_020dae14);
                                        return 1;
                                    }
                                    p->b[(u32) (p->count - 1)] = t;
                                    strzcpy(p->b[(u32) (p->count - 1)], val, 0x15);
                                }
                            } else if (strcmp(key, data_ov123_020db040) == 0) {
                                done = 1;
                            } else {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = gpiAddCallback(a0, cb3, p, a1, 3);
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
                        q = DWCi_GsMalloc(0x10);
                        if (q == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        done     = 0;
                        q->f4    = job->f138;
                        q->f0    = done;
                        q->count = done;
                        q->ents  = (Ent *) done;
                        do {
                            r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (strcmp(key, data_ov123_020db048) == 0) {
                                done = 1;
                            } else if (strcmp(key, data_ov123_020db050) == 0) {
                                q->count++;
                                q->ents = DWCi_GsRealloc(q->ents, q->count * 0x128);
                                ents    = q->ents;
                                if (ents == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                idx2 = q->count - 1;
                                e    = &ents[idx2];
                                memset(e, 0, 0x128);
                                e->f24        = 1;
                                ents[idx2].f0 = atol(val);
                                inner         = 0;
                                do {
                                    save = pos;
                                    r    = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (strcmp(key, data_ov123_020db054) == 0) {
                                        strzcpy(e->s28, val, 0x100);
                                    } else if (strcmp(key, data_ov123_020dafdc) == 0) {
                                        strzcpy(e->s4, val, 0x1f);
                                    }
                                    if (strcmp(key, data_ov123_020db05c) == 0) {
                                        e->f24 = atol(val);
                                    } else if (strcmp(key, data_ov123_020db050) == 0 ||
                                               strcmp(key, data_ov123_020db048) == 0) {
                                        pos   = save;
                                        inner = 1;
                                    }
                                } while (inner == 0);
                            } else {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = gpiAddCallback(a0, cb4, q, a1, 4);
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
                        r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db068) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        a = atol(val);
                        if (a != 0) {
                            ctx->f418 = a;
                            b         = 0;
                        } else {
                            if (gpiValueForKey(job->f8, data_ov123_020db06c, val, 0x200) == 0) {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                            b = atol(val);
                        }
                        p = DWCi_GsMalloc(8);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = gpiAddCallback(a0, cb5, p, a1, 0);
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
                        r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db074) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        a = atol(val);
                        if (a != 0) {
                            ctx->f418 = a;
                        }
                        if (gpiValueForKey(job->f8, data_ov123_020db06c, val, 0x200) == 0) {
                            if (a == 0) {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                            b = 0;
                        } else {
                            b = atol(val);
                        }
                        p = DWCi_GsMalloc(8);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->a = a;
                        p->b = b;
                        r    = gpiAddCallback(a0, cb6, p, a1, 0);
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
                        p = DWCi_GsMalloc(0xc);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->f0    = 0;
                        p->count = 0;
                        p->items = NULL;
                        r        = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db078) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        done = 0;
                        do {
                            r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (strcmp(key, data_ov123_020db080) == 0) {
                                done = 1;
                            } else if (strcmp(key, data_ov123_020db088) == 0) {
                                items = DWCi_GsRealloc(p->items, (p->count + 1) * 0xac);
                                if (items == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                p->items = items;
                                idx2     = p->count;
                                items    = p->items;
                                item     = &items[idx2];
                                memset(item, 0, 0xac);
                                p->count++;
                                items[idx2].f0 = atol(val);
                                inner          = 0;
                                do {
                                    save = pos;
                                    r    = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                                    if (r != 0) {
                                        return r;
                                    }
                                    if (strcmp(key, data_ov123_020dafdc) == 0) {
                                        strzcpy(item->s4, val, 0x1f);
                                    } else if (strcmp(key, data_ov123_020dafe4) == 0) {
                                        strzcpy(item->s23, val, 0x15);
                                    } else if (strcmp(key, data_ov123_020db08c) == 0) {
                                        strzcpy(item->s38, val, 0x1f);
                                    } else if (strcmp(key, data_ov123_020db094) == 0) {
                                        strzcpy(item->s57, val, 0x1f);
                                    } else if (strcmp(key, data_ov123_020db008) == 0) {
                                        strzcpy(item->s76, val, 0x33);
                                    } else if (strcmp(key, data_ov123_020db088) == 0 ||
                                               strcmp(key, data_ov123_020db080) == 0) {
                                        inner = 1;
                                        pos   = save;
                                    }
                                } while (inner == 0);
                            } else {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = gpiAddCallback(a0, cb7, p, a1, 8);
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
                        p = DWCi_GsMalloc(0xc);
                        if (p == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        p->f0    = i;
                        p->count = i;
                        p->a     = (char **) i;
                        r        = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                        if (r != 0) {
                            return r;
                        }
                        if (strcmp(key, data_ov123_020db09c) != 0) {
                            gpiSetError(a0, 1, data_ov123_020db010);
                            gpiCallErrorCallback(a0, 3, 1);
                            return 3;
                        }
                        p->count = atol(val);
                        p->a     = DWCi_GsMalloc(p->count << 2);
                        if (p->a == NULL) {
                            gpiSetErrorString(a0, data_ov123_020dae14);
                            return 1;
                        }
                        done = i;
                        do {
                            r = gpiReadKeyAndValue(a0, job->f8, &pos, key, val);
                            if (r != 0) {
                                return r;
                            }
                            if (strcmp(key, data_ov123_020dafdc) == 0) {
                                p->a[i] = DWCi_GsMalloc(0x15);
                                if (p->a[i] == NULL) {
                                    gpiSetErrorString(a0, data_ov123_020dae14);
                                    return 1;
                                }
                                strzcpy(p->a[i], val, 0x15);
                                i++;
                            } else if (strcmp(key, data_ov123_020db0a0) == 0) {
                                if (i != p->count) {
                                    __msl_assertion_failed(data_ov123_020db0a8, data_ov123_020dae44, 0, 0x515);
                                }
                                p->count = i;
                                done     = 1;
                            } else {
                                gpiSetError(a0, 1, data_ov123_020db010);
                                gpiCallErrorCallback(a0, 3, 1);
                                return 3;
                            }
                        } while (done == 0);
                        r = gpiAddCallback(a0, cb8, p, a1, 9);
                        if (r != 0) {
                            return r;
                        }
                    }
                } else {
                    __msl_assertion_failed(data_ov123_020daf84, data_ov123_020dae44, 0, 0x52a);
                }
                job->f140 = 1;
                again     = 0;
            }
        }
        if (again) {
            msleep(10);
        }
    } while (again);
    return 0;
}
