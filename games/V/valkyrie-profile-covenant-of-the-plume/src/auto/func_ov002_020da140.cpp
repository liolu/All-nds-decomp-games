/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
typedef struct {
    u8 pad[0x268];
    u16 cur;
    u16 prev;
} Data;
typedef struct {
    u8 pad0[0xC0];
    s32 state;
    u8 pad1[0x16E - 0xC4];
    u16 flags;
    u8 pad2[0x17B - 0x170];
    u8 noCount;
} Unit;
typedef struct {
    u8 pad0[7];
    u8 kind7;
    u8 pad8[0x18];
} Skill;
typedef struct {
    u8 pad0[0xB];
    u8 kindB;
    u8 pad8[8];
} Item;
typedef struct {
    u8 pad0[0xBD];
    u8 sel;
    u8 pad1[0x140 - 0xBE];
    u8 f140;
    u8 pad2[0x16E - 0x141];
    u16 flags;
    u8 pad3[4];
    u8 f174;
    u8 pad4[0x1F];
    Skill *tabs[3];
    Skill *f1A0;
    Item *f1A4;
} Actor;
void func_ov002_020def60(Unit *, s32);
void func_ov002_020d37a0(Unit *, s32, Actor *, s32, u8);
void func_ov002_020c5b94(Data *, s32);
extern Data *data_020bd660;

static inline u8 GetKind(Actor *a) {
    Skill *s;
    if (a->f140 == 1) {
        s = a->f1A0;
    } else if (a->f174 == 0) {
        s = a->tabs[0];
    } else {
        s = a->tabs[a->f174];
    }
    if (a->sel != 0) {
        s += a->sel - 1;
    }
    return s->kind7;
}

static inline u8 GetKindB(Actor *a) {
    Item *s = a->f1A4;
    if (a->sel != 0) {
        s += a->sel - 1;
    }
    return s->kindB;
}

static inline void Gain(Data *d) {
    func_ov002_020c5b94(d, 1);
    d->prev = d->cur;
    if (d->cur <= 0x3E6) {
        d->cur++;
    }
}

void func_ov002_020da140(void *self, Unit *unit, Actor *actor, s32 arg3, u8 kind) {
    Data *d;
    s32 i;
    s32 k;
    Data **mgr;
    s32 n;
    if (kind == 0) {
        k = GetKind(actor);
    } else {
        k = GetKindB(actor);
    }
    if (k != 0) {
        s32 m = 0xA;
        if (k == 2) {
            m = 0xB;
        } else if (k == 3) {
            m = 0xC;
        }
        func_ov002_020def60(unit, m);
    }
    func_ov002_020d37a0(unit, 0, actor, arg3, kind);
    unit->state = 2;
    if (unit->noCount == 0) {
        n = ((actor->flags & 0x40) ? 1 : 0) == 1 ? 2 : 1;
        i = 0;
        if (i < n) {
            mgr = &data_020bd660;
            do {
                Gain(*mgr);
                i++;
            } while (i < n);
        }
    }
    unit->flags &= ~0x100;
}
}
