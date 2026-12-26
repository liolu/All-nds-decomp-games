/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[6];
    int hp; /* 0x18 */
    u8 unk_1C[0x9A];
    s8 unk_B6;
    u8 unk_B7[0x59];
    u8 kind; /* 0x110 */
    u8 unk_111;
    u8 side; /* 0x112 */
} Stat;

typedef struct {
    u8 unk_00[6];
    u16 status; /* 0x06 */
    u8 chance;  /* 0x08 */
    u8 unk_09[7];
    u8 element; /* 0x10 */
    u8 power;   /* 0x11 */
    u8 unk_12[2];
} Skill;

typedef struct {
    int unk_00[8];
} Status;

typedef struct Unit {
    int unk_00[0x2F];
    u8 unk_BC;
    u8 attackLevel; /* 0xBD */
    u8 unk_BE[0xE];
    Stat *stat; /* 0xCC */
    int unk_D0[0x13];
    u8 unk_11C[2];
    u8 attacks[0x12]; /* 0x11E */
    u32 damage[13];   /* 0x130 */
    u8 index;         /* 0x164 */
    u8 unk_165[7];
    u16 unk_16C;
    u16 unk_16E;
    u16 unk_170;
    u16 unk_172;
    int unk_174[12];
    Skill *skills;    /* 0x1A4 */
    int unk_1A8[3];
    u8 unk_1B4;
    u8 unk_1B5[0xF];
    Status status;    /* 0x1C4 */
} Unit;

typedef struct {
    u8 unk_00[0x10];
    Unit *unit;
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    int unk_00[12];
    void *unk_30;
    int unk_34[0x1C];
    int mode; /* 0xA4 */
    u8 unk_A8[0x67];
    u8 unk_10F;
    u8 unk_110[0x15D];
    u8 count; /* 0x26D */
    u8 unk_26E[0x26];
    Slot slots[5]; /* 0x294 */
} Battle;

int func_ov002_020dd93c(Unit *self, Unit *target, int arg2, int arg3, int arg4);
int func_ov002_020ddac4(Unit *self, Unit *target);
int func_ov002_020ddfd0(int power, int element, Unit *target, int damage);
int func_ov002_020d4460(Unit *self, int kind);
int func_ov002_020de258(int status, int chance, Stat *stat, Stat *other);
void func_ov002_020eb658(Status *status, int kind);
void func_ov002_020d4c90(Unit *self);
void func_ov002_020d4f38(Unit *self);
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

static inline int Stat_IsGuest(Stat *stat) {
    return stat->unk_B6 ? 1 : 0;
}

static inline Skill *Unit_GetSkill(Unit *self) {
    Skill *skill = self->skills;

    if (self->attackLevel != 0) {
        skill += self->attackLevel - 1;
    }
    return skill;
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

void func_ov002_020cbce0(Battle *self, Unit *unit, Unit *target, int arg3) {
    int chance;
    int i;
    int flag;
    u16 status;
    Skill *skill;
    int first;
    int damage;
    int half;
    int guest;
    flag = Unit_TestFlag(unit, 0x800);

    if (unit->stat->side == 1) {
        self->unk_10F = unit->index;
    }
    guest = 0;
    if (Stat_IsGuest(target->stat) == 1 || func_ov002_020d4564(target, 0x800) == 1) {
        guest = 1;
    }
    first = 0;
    if (unit->unk_172 == 0) {
        damage = func_ov002_020dd93c(unit, target, 0, flag, Battle_IsReplay(self));
    } else {
        damage = func_ov002_020ddac4(unit, target);
    }
    if (unit->attackLevel == 0) {
        skill  = Unit_GetSkill(unit);
        damage = func_ov002_020ddfd0(skill->power, skill->element, target, damage);
        status = skill->status;
        func_ov002_020d4460(target, 4);
        if (status != 0 && guest == 0 && func_ov002_020de258(status, skill->chance, unit->stat, target->stat) == 1) {
            func_ov002_020eb658(&target->status, status);
            func_ov002_020d4c90(target);
        }
        first = 1;
        if (Unit_TestFlag(unit, 0x8000) == 1) {
            chance = 50;
            if (func_ov002_020d4564(unit, 0x8000) == 1) {
                chance = 100;
            }
            if (func_ov002_020de210(0, chance, unit->stat, target->stat, 1) == 1) {
                target->unk_16E |= 0x10;
            }
            unit->unk_16C &= ~0x8000;
        }
    }
    half = 0;
    if (func_ov002_020d4460(target, 1) == 1) {
        if (first == 1) {
            func_ov002_020d4f38(target);
        }
        half = 1;
    }
    if (func_ov002_020d4460(target, 4) == 1) {
        if (first == 1) {
            func_ov002_020d4f38(target);
        }
        half = 1;
    }
    if (half == 1) {
        damage /= 2;
        if (damage == 0) {
            damage = 1;
        }
    }
    if (guest == 0) {
        if (func_ov002_020d4564(target, 0x200) == 1) {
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
    } else {
        for (i = 0; i < self->count; i++) {
            if (unit == self->slots[i].unit) {
                Unit_AddDamage(target, i, damage, Unit_GetAttackId(unit));
                break;
            }
        }
        damage = 0;
    }
    if (unit->attackLevel == 0) {
        func_ov002_020d8eec(self->unk_30, damage, flag);
    }
    func_ov002_020cc33c(self, target, damage, arg3, flag, 0);
}
