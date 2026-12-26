/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Src {
    s32 f00;
    s32 f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    s8 f18;
    s8 f19;
    s8 f1A;
    u8 unk_1B[0xD];
    u8 type;
    u8 f29;
    u8 f2A;
} Src;

typedef struct Desc0 {
    u64 id;
    u8 type;
    s32 key;
    u8 sub;
} Desc0;

typedef struct Desc1 {
    u64 id;
    u8 type;
    s32 key;
    u8 sub;
    s8 a;
    s8 b;
    s8 c;
} Desc1;

typedef struct Self {
    u8 unk_00[8];
    Src *src;
    void *h0C;
    void *h10;
    u8 h14[4];
    u8 h18[4];
    u8 h1C[4];
    u8 h20[4];
    u8 f24;
    u8 f25;
    u8 f26;
} Self;

typedef struct {
    u64 a;
    u64 b;
} Counters;
extern Counters data_020a032c;
extern void *data_020b8ba8;

void func_02057bcc(Self *self);
void *func_02058040(void *mgr, Desc0 *d);
void *func_02057e90(void *mgr, Desc1 *d);
s32 func_0204f814(void *h, void *p);
s32 func_0204f838(void *h, void *p);
s32 func_0204f85c(void *h, void *p);
s32 func_0204f880(void *h, void *p);

void func_02057a08(Self *self, Src *src) {
    func_02057bcc(self);
    self->src = src;
    self->f26 = 1;
    {
        Desc0 d;
        d.id      = data_020a032c.b++;
        d.type    = src->type;
        d.key     = src->f00;
        d.sub     = src->f2A;
        self->h0C = func_02058040(data_020b8ba8, &d);
    }
    if (self->h0C == 0) {
        func_02057bcc(self);
        return;
    }
    {
        Desc1 d;
        d.id      = data_020a032c.a++;
        d.type    = src->type;
        d.key     = src->f04;
        d.sub     = src->f2A;
        d.a       = src->f18;
        d.b       = src->f19;
        d.c       = src->f1A;
        self->h10 = func_02057e90(data_020b8ba8, &d);
    }
    if (self->h10 == 0) {
        func_02057bcc(self);
        return;
    }
    if (!func_0204f814(self->h14, src->f08)) {
        func_02057bcc(self);
        return;
    }
    if (!func_0204f838(self->h18, src->f0C)) {
        func_02057bcc(self);
        return;
    }
    if (src->f29 != 0) {
        if (!func_0204f85c(self->h1C, src->f10)) {
            func_02057bcc(self);
            return;
        }
        if (!func_0204f880(self->h20, src->f14)) {
            func_02057bcc(self);
            return;
        }
    }
    self->f24 = src->type;
    self->f25 = 1;
}
