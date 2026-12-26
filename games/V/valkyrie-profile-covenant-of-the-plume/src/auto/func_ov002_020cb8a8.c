/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[6];
    int hp; /* 0x18 */
    u8 unk_1C[0xF4];
    u8 kind; /* 0x110 */
    u8 unk_111;
    u8 side; /* 0x112 */
} Stat;

typedef struct Unit {
    int unk_00[0x2F];
    u8 unk_BC;
    u8 attackLevel; /* 0xBD */
    u8 unk_BE[0xE];
    Stat *stat; /* 0xCC */
    int unk_D0[0x13];
    u8 unk_11C[2];
    u8 attacks[0xE];  /* 0x11E */
    u32 total;        /* 0x12C */
    u32 damage[13];   /* 0x130 */
    u8 index;         /* 0x164 */
    u8 unk_165[7];
    u16 unk_16C;
    u16 unk_16E;
    u16 unk_170;
    u16 unk_172;
    u8 unk_174[6];
    u8 unk_17A;
    u8 unk_17B[0x39];
    u8 unk_1B4;
    u8 unk_1B5[0x1F];
    s16 unk_1D4;
} Unit;

typedef struct {
    u8 unk_00[4];
    u8 index; /* 0x04 */
    u8 unk_05[0xB];
    Unit *unit; /* 0x10 */
    u8 unk_14[0x2E];
    u8 hits; /* 0x42 */
    u8 unk_43[0x3D];
} Slot;

typedef struct {
    int unk_00[12];
    void *unk_30;
    int unk_34[0x1C];
    int mode; /* 0xA4 */
    int unk_A8;
    int unk_AC;
    u8 unk_B0[0x5F];
    u8 unk_10F;
    u8 unk_110[0x15D];
    u8 count; /* 0x26D */
    u8 unk_26E[0x26];
    Slot slots[5]; /* 0x294 */
    u8 unk_514[0x6DB];
    u8 unk_BEF[9]; /* 0xBEF */
    u8 unk_BF8;
    u8 unk_BF9;
} Battle;

int func_ov002_020de4a0(Unit *self, Unit *target, void *arg2);
void func_ov002_020cc4c4(Battle *self, int kind, int value, Unit *unit, Unit *target);
int func_ov002_020de3dc(int arg0, int arg1);
void func_ov002_020de178(Unit *self, Unit *target);
void func_ov002_020d5168(Unit *self);
int func_ov002_020dd72c(Unit *self, Unit *target, int flag, int arg3);
int func_ov002_020ddf80(Unit *self, Unit *target, int damage);
int func_ov002_020de014(Unit *self, Unit *target, int arg2);
void func_ov002_020d4c90(Unit *self);
u8 func_ov002_020dbf68(int id);
void func_ov002_020d8eec(void *arg0, int damage, int arg2);
void func_ov002_020cc33c(Battle *self, Unit *target, int damage, int arg3, int arg4, int arg5);
int func_ov002_020d4564(Unit *self, int flag);
int func_ov002_020de210(int arg0, int chance, Stat *stat, Stat *other, int arg4);

static inline int Battle_IsReplay(Battle *self) {
    int result = 0;

    if (self->mode == 2 || self->mode == 4) {
        result = 1;
    }
    return result;
}

static inline int Unit_TestFlag(Unit *self, int flag) {
    return (self->unk_16C & flag) ? 1 : 0;
}

static inline int Unit_TestFlag2(Unit *self, int flag) {
    return (self->unk_16E & flag) ? 1 : 0;
}

static inline u8 Unit_GetAttackId(Unit *self) {
    if (self->unk_172 == 0) {
        return self->unk_1B4;
    }
    return func_ov002_020dbf68(self->unk_172);
}

static inline void Unit_AddDamage(Unit *self, u16 index, int damage, u8 attack) {
    if (self->damage[index] + damage >= 999999) {
        self->damage[index] = 999999;
    } else {
        self->damage[index] += damage;
    }
    self->attacks[index] = attack;
}

static inline void Unit_AddTotal(Unit *self, int damage) {
    if (self->total + damage >= 999999) {
        self->total = 999999;
    } else {
        self->total += damage;
    }
}

static inline void Battle_AddHits(Battle *self, u8 index, int hits) {
    int i;

    for (i = 0; i < self->count; i++) {
        if (index == self->slots[i].index) {
            self->slots[i].hits += hits;
            if (self->slots[i].hits > 9) {
                self->slots[i].hits = 9;
            }
        }
    }
}

void func_ov002_020cb8a8(Battle *self, Unit *unit, Unit *target, int arg3, u8 half, int arg5, u8 arg6) {
    int flag;
    int damage;
    int times;
    int shown;
    int i;
    int j;

    if (!Battle_IsReplay(self)) {
        int value = func_ov002_020de4a0(unit, target, self->unk_BEF);
        int kind  = 1;

        if (self->unk_AC >= 3 && unit->unk_17A == 1) {
            kind = 2;
        }
        if (value != 0) {
            u8 hits;

            func_ov002_020cc4c4(self, kind, value, unit, target);
            hits = 1;
            if (kind == 2) {
                hits++;
            }
            Battle_AddHits(self, unit->index, hits);
            self->unk_BF9++;
        }
        if (target->unk_16C & 8) {
            value = func_ov002_020de3dc(self->unk_BF8, (u8) unit->unk_1D4);
            if (value != 0) {
                func_ov002_020cc4c4(self, 0, value, unit, target);
            }
        }
        if (unit->attackLevel == 1) {
            func_ov002_020de178(unit, target);
        }
        if (unit->attackLevel <= 1) {
            if (Unit_TestFlag(unit, 0x8000) == 1) {
                int chance = 50;

                if (func_ov002_020d4564(unit, 0x8000) == 1) {
                    chance = 100;
                }
                if (func_ov002_020de210(0, chance, unit->stat, target->stat, 1) == 1) {
                    target->unk_16E |= 0x10;
                }
                unit->unk_16C &= ~0x8000;
            } else {
                func_ov002_020d5168(unit);
            }
        }
        if (unit->stat->side == 1) {
            self->unk_10F = unit->index;
        }
    }
    if (arg6 == 1) {
        flag = 1;
    } else {
        flag = Unit_TestFlag(unit, 0x800);
    }
    damage = func_ov002_020ddf80(unit, target, func_ov002_020dd72c(unit, target, flag, arg5));
    if (Unit_TestFlag2(target, 8) == 1) {
        half = 1;
    }
    if (half == 1) {
        damage /= 2;
        if (damage == 0) {
            damage = 1;
        }
    }
    if (func_ov002_020de014(unit, target, arg5) == 1) {
        func_ov002_020d4c90(target);
    }
    if (func_ov002_020d4564(target, 0x400) == 1) {
        damage = 0;
    }
    {
        u16 flags = target->unk_16E;
        int hit   = (flags & 0x10) ? 1 : 0;

        if (hit == 1) {
            damage          = target->stat->hp;
            target->unk_16E = flags & ~0x10;
        }
    }
    times = Unit_TestFlag2(unit, 0x40) == 1 ? 2 : 1;
    if (unit->attackLevel <= 1) {
        func_ov002_020d8eec(self->unk_30, damage, flag);
    }
    shown = damage;
    if (func_ov002_020d4564(target, 0x800) == 1) {
        shown = 0;
    }
    for (i = 0; i < times; i++) {
        func_ov002_020cc33c(self, target, shown, arg3, flag, 0);
        if (func_ov002_020d4564(target, 0x800) == 1) {
            for (j = 0; j < self->count; j++) {
                if (unit == self->slots[j].unit) {
                    Unit_AddDamage(target, j, damage, Unit_GetAttackId(unit));
                    break;
                }
            }
        }
    }
    target->unk_16E &= ~8;
    if (Unit_TestFlag2(unit, 0x20) == 1) {
        Unit_AddTotal(unit, damage);
    }
}
