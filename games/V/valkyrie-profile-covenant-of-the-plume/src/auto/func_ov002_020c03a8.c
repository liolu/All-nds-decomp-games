/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 power;
} UnitData;

typedef struct {
    /* 0x000 */ u8 unk_00[0xCC];
    /* 0x0CC */ UnitData *data;
    /* 0x0D0 */ u8 unk_D0[0x48];
    /* 0x118 */ u8 kind;
    /* 0x119 */ u8 unk_119[5];
    /* 0x11E */ u8 hits[4];
    /* 0x122 */ u8 unk_122[6];
    /* 0x128 */ u32 damage;
    /* 0x12C */ u8 unk_12C[4];
    /* 0x130 */ u8 marks[16];
    /* 0x140 */ u8 unk_140[0x24];
    /* 0x164 */ u8 side;
} Unit;

typedef struct {
    /* 0x00 */ u8 id;
    /* 0x01 */ u8 unk_01[0x7F];
} Entry;

typedef struct {
    /* 0x000 */ u8 unk_00[0x54];
    /* 0x054 */ void *sound;
    /* 0x058 */ u8 unk_58[0xB8];
    /* 0x110 */ Unit *units[87];
    /* 0x26C */ u8 unk_26C[2];
    /* 0x26E */ u8 count;
    /* 0x26F */ u8 unk_26F[0x2A9];
    /* 0x518 */ Entry entries[1];
} Battle;

typedef struct {
    /* 0x00 */ u8 unk_00[4];
    /* 0x04 */ Unit *unit;
    /* 0x08 */ u8 unk_08[0xB0];
    /* 0xB8 */ u8 target;
} Task;

typedef struct {
    s32 x;
    s32 y;
} Vec2;

extern Battle *data_020bd660;

void func_ov002_020c1e3c(int side, int id);
void func_ov002_020d43b8(Unit *unit);
void func_ov002_020dee8c(Unit *unit, Vec2 *pos, int arg2);
void func_ov002_020cc31c(Battle *battle, Unit *unit, u32 value, Vec2 *pos);
void func_ov002_020def04(Unit *unit, u32 value);
void func_ov002_020cb39c(Battle *battle, u32 value, Vec2 *pos, int arg3, int arg4);
void func_ov002_020e9fbc(void *sound, int id, int arg2);

static inline void Unit_ClearDamage(Unit *unit) {
    unit->damage  = 0;
    unit->hits[0] = 0;
    unit->hits[1] = 0;
    unit->hits[2] = 0;
    unit->hits[3] = 0;
    __builtin__clear(unit->marks, sizeof(unit->marks));
}

static inline Battle **GetB(void) {
    Battle **p = &data_020bd660;
    return p;
}
typedef struct {
    Battle *p;
} Holder;
static inline void Foo(Battle **mgr, u32 damage, Vec2 *pos) {
    func_ov002_020cb39c(*mgr, damage, pos, 0, 2);
    func_ov002_020e9fbc((*mgr)->sound, 0x11, 0);
}
static inline void Foo2(Holder *mgr, u32 damage, Vec2 *pos) {
    func_ov002_020cb39c(mgr->p, damage, pos, 0, 2);
    func_ov002_020e9fbc(mgr->p->sound, 0x11, 0);
}
static inline void Foo3(u32 damage, Vec2 *pos) {
    Battle **mgr = &data_020bd660;
    func_ov002_020cb39c(*mgr, damage, pos, 0, 2);
    func_ov002_020e9fbc((*mgr)->sound, 0x11, 0);
}
int func_ov002_020c03a8(Task *self, u8 *state) {
    u8 s = *state;

    if (s == 0) {
        func_ov002_020c1e3c(self->unit->side, self->unit->kind);
    } else if (s == 1) {
        int i;
        Battle **mgr = &data_020bd660;

        for (i = 0; i < (*mgr)->count; i++) {
            func_ov002_020c1e3c(self->unit->side, (*mgr)->entries[i].id);
        }
    } else if (s == 2) {
        Unit *target;
        Vec2 pos;
        u32 value;
        Battle **mgr = &data_020bd660;

        target = (*mgr)->units[self->target - 1];
        func_ov002_020d43b8(target);
        func_ov002_020dee8c(target, &pos, 0);
        value = (u32) (target->data->power * 30) / 100;
        Unit_ClearDamage(self->unit);
        {
            Unit *unit = self->unit;
            u32 total  = unit->damage + value;

            if (total >= 999999) {
                unit->damage = 999999;
            } else {
                unit->damage = total;
            }
        }
        func_ov002_020cc31c(*mgr, target, value, &pos);
    } else if (s == 3) {
        u32 damage = self->unit->damage;
        Vec2 pos;

        Unit_ClearDamage(self->unit);
        func_ov002_020def04(self->unit, damage);
        func_ov002_020dee8c(self->unit, &pos, 0);
        {
            Battle *const *mgr = &data_020bd660;

            func_ov002_020cb39c(*mgr, damage, &pos, 0, 2);
            func_ov002_020e9fbc((*mgr)->sound, 0x11, 0);
        }
    }
    return 1;
}
