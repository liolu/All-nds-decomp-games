/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 p0[0x1C];
    u16 f1C;
    u8 p1E[0x28 - 0x1E];
    s32 f28;
    s32 f2C;
    s32 f30;
    u8 p34[0x48 - 0x34];
    s32 sx;
    s32 sy;
    u8 p50[0x5C - 0x50];
    u8 f5C;
    u8 p5D[2];
    u8 flipX : 1;
    u8 flipY : 1;
    u8 f5F2 : 1;
} Sprite;
typedef struct {
    u8 a;
    u8 b;
} P2;
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
    u8 f;
} P6;
typedef struct {
    s32 f0;
    s32 f4;
    Sprite *sprite;
    u16 fC;
    u16 fE;
    u16 f10;
    u8 p12[6];
    u8 f18;
    u8 f19;
    u16 count;
    u8 p1C[2];
    P2 pairs[5];
    P6 six[5];
    u8 p46[2];
    s32 f48;
} Self;
typedef struct {
    u8 p0[2];
    u8 b2;
    u8 b3;
    u8 type;
    u8 p5[0x20 - 5];
} Entry;
typedef struct {
    u8 p0[0x2C];
    Entry a[4];
    Entry b[4];
} Battle;
typedef struct {
    u8 p0[0x5C];
    Battle *battle;
    u8 p60[0x26D - 0x60];
    u8 n1;
    u8 n2;
} Mgr;

void *func_0204e330(u32);
void func_02058518(void *);
void func_0205880c(void *, s32);
void func_0205896c(void *);
extern Mgr *data_020bd660;

static inline Entry *Battle_Get(Battle *self, s32 side, u16 idx) {
    return side == 1 ? &self->a[idx] : &self->b[idx];
}

static inline void Self_ClearPairs(Self *self) {
    s32 i;
    P2 *p = self->pairs;
    for (i = 0; i < 5; i++, p++) {
        p->a = 0;
        p->b = 0;
    }
}

static inline void Self_ClearSix(Self *self) {
    s32 i;
    P6 *p = self->six;
    for (i = 0; i < 5; i++, p++) {
        p->a = 0;
        p->b = 0;
        p->c = 0;
        p->d = 0;
        p->e = 0;
        p->f = 0;
    }
}

static inline Entry *Mgr_Get(Mgr *m, s32 side, u16 idx) {
    return Battle_Get(m->battle, side, idx);
}

static inline Mgr *G(s32 p) {
    return *(Mgr **) p;
}
static inline void Self_Add(Self *self, u8 a, u8 b) {
    self->pairs[self->count].a = a;
    self->pairs[self->count].b = b;
    self->count++;
}

void func_ov002_020be864(Self *self, s32 arg1, s32 res) {
    Sprite *s;
    s32 side;
    s32 n;
    s32 i;

    self->f48 = arg1;
    s         = (Sprite *) func_0204e330(0x60);
    if (s != 0) {
        func_02058518(s);
    }
    func_0205880c(s, res);
    func_0205896c(s);
    s->f5C       = 0;
    s->f5F2      = 0;
    s->sx        = 0x1000;
    s->sy        = 0x1000;
    s->f5F2      = 0;
    s->f28       = 0;
    s->f2C       = 0;
    s->f30       = 0x20000;
    self->sprite = s;
    s->f1C       = 1;
    self->f4     = res;
    self->f18    = 0;
    self->fC     = 0;
    self->f10    = self->fC;
    self->count  = 0;
    self->fE     = 0;
    Self_ClearPairs(self);
    Self_ClearSix(self);
    for (side = 0; side < 2; side++) {
        s32 pm = (int) &data_020bd660;
        n      = side == 1 ? G(pm)->n1 : G(pm)->n2;
        for (i = 0; i < n; i++) {
            if (Mgr_Get(G(pm), side != 0, i)->type == 1) {
                u8 a = Mgr_Get(G(pm), side != 0, i)->b2;
                u8 b = Mgr_Get(G(pm), side != 0, i)->b3;
                Self_Add(self, a, b);
            }
        }
    }
}
