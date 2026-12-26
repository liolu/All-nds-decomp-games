/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V3;
typedef struct Sprite {
    u8 pad0[0x1C];
    u16 flags;
    u8 pad1E[0x50 - 0x1E];
    s16 f50;
    u8 pad52[0x5F - 0x52];
    u8 f5F;
    u8 pad60[0x7A - 0x60];
    u8 f7A;
    u8 pad7B[0x84 - 0x7B];
    V3 pos;
    u8 pad90[0xA4 - 0x90];
    s32 fA4;
    u8 padA8[0xB5 - 0xA8];
    u8 fB5;
} Sprite;
typedef struct {
    u8 pad0[0x112];
    u8 f112;
} Info;
typedef struct Unit {
    u8 pad0[0x20];
    Sprite *spr;
    u8 pad24[0xB4 - 0x24];
    s32 fB4;
    u8 pad_b8[0xBD - 0xB8];
    u8 fBD;
    u8 padBE[0xCC - 0xBE];
    union {
        struct Unit *src;
        Info *info;
    } u;
    s32 fD0;
    u16 fD4;
    u8 pad_d6[2];
    u8 fD8;
    u8 fD9;
    u16 fDA;
    u16 fDC;
    u16 fDE;
    u16 fE0;
    u8 padE2[2];
    s32 fE4;
    u8 padE8[4];
    V3 home;
} Unit;
typedef struct {
    u8 pad0[0x140];
    u8 f140;
} X;
typedef struct {
    u8 pad0[0x28];
    s32 f28;
    u8 pad2C[0x110 - 0x2C];
    Unit *units[1];
} Mgr;
typedef struct {
    u8 pad0[8];
    s32 f8;
    s32 fC;
} Res;
extern "C" {
Res *func_ov002_020d9558(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_ov002_020c2e3c(Unit *u, s32 a, Res *r, s32 b, s32 c);
void func_0204ffe4(s32 a, void *e);
extern s32 data_020b8260;
extern Mgr *data_020bd660;
extern const u16 data_ov002_020f0694[];
}

static inline void SetPos(Sprite *s, s32 x, s32 y, s32 z) {
    s->pos.x = x;
    s->pos.y = y;
    s->pos.z = z;
}

static inline Unit *GetUnit(Mgr *m, s32 id) {
    s32 index = id - 1;
    return m->units[index];
}

static inline void SetFlag(Sprite *s, u8 on) {
    s->f7A = on;
    if (s->f7A) {
        s->flags &= ~1;
    } else {
        s->flags |= 1;
    }
}

static inline void SetAngle(Sprite *s, s16 angle) {
    s->f5F &= ~4;
    s->f50 = angle;
}

static inline u8 *Unit_GetBaseAttack(u8 *u) {
    if (u[0x140] == 1) {
        return *(u8 **) (u + 0x1A0);
    }
    if (u[0x174] == 0) {
        return *(u8 **) (u + 0x194);
    }
    return ((u8 **) (u + 0x194))[u[0x174]];
}

static inline u8 *Unit_GetAttack(u8 *u) {
    u8 *attack = Unit_GetBaseAttack(u);

    if (u[0xBD] != 0) {
        attack += (u[0xBD] - 1) * 0x20;
    }
    return attack;
}

static inline void SetUnit(Mgr *m, s32 id, Unit *unit) {
    s32 index       = id - 1;
    m->units[index] = unit;
}

extern "C" void func_ov002_020d5240(Unit *self, s32 slot, s32 from, s32 arg3, u16 arg4, s32 arg5, u8 arg6, u8 arg7) {
    Mgr *const *bt = &data_020bd660;
    Res *r;

    self->u.src = GetUnit(*bt, from);
    if (arg6 == 1) {
        r = func_ov002_020d9558((*bt)->f28, 0, *(u16 *) ((u8 *) self->u.src + 0x1AC), arg7, 0);
    } else {
        r = func_ov002_020d9558((*bt)->f28, 1, 1, 0, 0);
    }
    func_ov002_020c2e3c(self, slot, r, arg3, *((u8 *) (*(void **) ((u8 *) self->u.src + 0xCC)) + 0x112));
    self->spr->fA4 = self->u.src->spr->fA4;
    self->spr->fB5 = 1;
    self->fBD      = self->u.src->fBD - 1;
    self->fB4      = self->u.src->fB4;
    Sprite *o      = self->u.src->spr;
    SetPos(self->spr, o->pos.x + 0x400, o->pos.y + 0x800, o->pos.z - 0x20);
    self->home.x = o->pos.x;
    self->home.y = o->pos.y;
    self->home.z = o->pos.z;
    self->fD8    = (*(u16 *) ((u8 *) self->u.src + 0x16C) & 0x800) ? 1 : 0;
    self->fD0    = (s32) Unit_GetAttack((u8 *) self->u.src);
    self->fDC    = arg4;
    SetAngle(self->spr, -(self->fDC - data_ov002_020f0694[self->spr->fA4]));
    self->fD4 = 0;
    self->fDE = 0;
    self->fE0 = 0xC;
    self->fE4 = 0x10;
    self->fDA = 0;
    SetFlag(self->spr, 0);
    SetUnit(*bt, slot, self);
    func_0204ffe4(data_020b8260, self);
}
