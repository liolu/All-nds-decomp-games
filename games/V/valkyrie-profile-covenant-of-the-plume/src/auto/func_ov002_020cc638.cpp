/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x111];
    u8 f111;
} Obj;
typedef struct {
    u8 pad0[8];
    Obj *obj;
    u8 padC[4];
    s32 f10;
    u8 pad14[0x34];
    u8 f48[5];
    u8 f4D[0xB];
    u8 f58[0x28];
} Ent;
typedef struct {
    u8 pad0[4];
    u8 used;
    u8 f5;
    u8 pad6[0x11];
    u8 f17;
    u8 pad18[8];
} Slot;
typedef struct {
    u8 pad0[0x3B];
    s8 f3B;
} Info;
typedef struct {
    u8 pad0[0x28];
    Info *info;
    u8 slots[1];
} Mgr;
typedef struct {
    u8 pad0[0x44];
    s32 f44;
    u8 pad48[0x5C - 0x48];
    Mgr *mgr;
    u8 pad60[0xA8 - 0x60];
    s32 fA8;
    u8 padAC[0xC8 - 0xAC];
    u16 fC8;
    u8 padCA[0x26D - 0xCA];
    u8 numA;
    u8 numB;
    u8 pad26F[0x294 - 0x26F];
    Ent a[5];
    Ent b[1];
} Self;
extern "C" {
void func_ov002_020e8ac8(Mgr *m, s32 a);
void func_ov002_020e8bb4(Mgr *m, u8 i, s32 side, u8 *a, u8 *b, Obj *o);
void func_ov002_020e8c50(Mgr *m, u8 i, s32 side, u8 *a);
void func_ov002_020d4434(...);
void func_ov002_020e8c8c(Mgr *m);
void func_ov002_020cc7f4(Self *s, s32 a, s32 b);
void func_ov002_020e81d0(s32 a, u16 i, u8 *b);
void func_ov002_020e8764(s32 a, u16 i, u8 b, u8 c);
}
static inline Slot *GetSlot(Mgr *m, s32 side, s32 i) {
    return (side == 1) ? (Slot *) ((u8 *) m + 0x2C) + (u16) i : (Slot *) ((u8 *) m + 0xAC) + (u16) i;
}

static inline void Setup(Self *self, Ent *e, s32 j, s32 k) {
    func_ov002_020e8bb4(self->mgr, j, k, e->f48, e->f58, e->obj);
    func_ov002_020e8c50(self->mgr, j, k, e->f4D);
    func_ov002_020d4434(e->f10, self->fC8);
}

extern "C" void func_ov002_020cc638(Self *self) {
    s32 side;

    func_ov002_020e8ac8(self->mgr, self->fA8);
    self->fC8 = self->mgr->info->f3B;
    s32 n;
    Ent *e;
    for (s32 i = 0; i < 2; i++) {
        if (i != 0) {
            n = self->numA;
            e = self->a;
        } else {
            n = self->numB;
            e = self->b;
        }
        for (s32 j = 0; j < n; j++) {
            Setup(self, e, j, i != 0);
            e++;
        }
    }
    func_ov002_020e8c8c(self->mgr);
    func_ov002_020cc7f4(self, 0, 1);
    func_ov002_020cc7f4(self, 1, 1);
    side = self->fA8 != 4 ? 1 : 0;
    for (s32 i = 0; i < self->numA; i++) {
        if (self->a[i].obj->f111 == 1) {
            func_ov002_020e81d0(self->f44, i, self->a[i].f48);
        }
        {
            Mgr *m = self->mgr;
            if (GetSlot(m, side, i)->used == 1) {
                Slot *p = GetSlot(m, side, i);
                Slot *q = GetSlot(m, side, i);
                func_ov002_020e8764(self->f44, i, p->f5, q->f17);
            }
        }
    }
}
