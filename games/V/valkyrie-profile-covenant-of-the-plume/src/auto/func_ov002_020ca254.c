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

typedef struct Unit {
    int unk_00[0x33];
    Stat *stat; /* 0xCC */
    int unk_D0[0x13];
    u8 unk_11C[2];
    u8 attacks[4]; /* 0x11E */
    u8 unk_122[6];
    u32 total;     /* 0x128 */
    int unk_12C;
    u32 damage[4]; /* 0x130 */
    int unk_140[9];
    u8 index;      /* 0x164 */
    u8 unk_165[7];
    u16 unk_16C;
    u16 unk_16E;
} Unit;

typedef struct {
    u8 unk_00[4];
    u8 index; /* 0x04 */
    u8 unk_05[0xB];
    Unit *unit; /* 0x10 */
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    int unk_00[3];
    u8 unk_0C;
} Window;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Work;

typedef struct {
    int unk_00[0x14];
    Window *window; /* 0x50 */
    int unk_54[0x2A];
    u16 unk_FC;
    u16 timer;     /* 0xFE */
    int state;     /* 0x100 */
    int previous;  /* 0x104 */
    int step;      /* 0x108 */
    u8 unk_10C[3];
    u8 unk_10F;
    u8 unk_110[0x15D];
    u8 allyCount;  /* 0x26D */
    u8 enemyCount; /* 0x26E */
    u8 unk_26F[0x25];
    Slot allies[5];   /* 0x294 */
    Slot enemies[12]; /* 0x514 */
    u8 unk_B14[0x160];
    Work *unk_C74;
    u8 unk_C78[0x28];
    u16 unk_CA0;
    u16 unk_CA2;
    u8 unk_CA4;
    u8 unk_CA5;
    u8 unk_CA6[12];
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    int x;
    int y;
} Point;

extern Game data_020bcc00;
extern const u8 data_ov002_020f072c[];
extern const u16 data_ov002_020f07a4[];

void func_ov002_020cd3a4(Battle *self, int id, int kind);
int func_ov002_020d4564(Unit *self, int flag);
void func_ov002_020d43b8(Unit *self);
int func_ov002_020dbef0(int attack);
void func_ov002_020def60(Unit *self, int id);
void func_ov002_020dee8c(Unit *self, Point *pos, int arg2);
void func_ov002_020df46c(Window *window, int arg1, int arg2, int arg3);
void func_ov002_020cc33c(Battle *self, Unit *target, int damage, Point *pos, int arg4, int arg5);
int func_ov002_020cb020(Battle *self, int arg1, int arg2);
int func_ov002_020c9a3c(Battle *self, u8 index);
int func_ov002_020ccfe8(Battle *self, int arg1);

static inline int Unit_TestFlag(Unit *self, int flag) {
    return (self->unk_16C & flag) ? 1 : 0;
}

static inline int Stat_IsGuest(Stat *stat) {
    return stat->unk_B6 ? 1 : 0;
}

static inline u32 Unit_GetDamage(Unit *self, u16 index) {
    return self->damage[index];
}

static inline void Unit_SetDamage(Unit *self, u16 index, u32 damage) {
    self->damage[index] = damage;
}

static inline int Unit_GetAttackId(Unit *self, u16 index) {
    return self->attacks[index];
}

static inline void Unit_ClearDamage(Unit *self) {
    self->total      = 0;
    self->attacks[0] = 0;
    self->attacks[1] = 0;
    self->attacks[2] = 0;
    self->attacks[3] = 0;
    __builtin__clear(self->damage, 16);
}

void func_ov002_020ca254(Battle *self) {
    int count = self->enemyCount;
    int i;
    int j;

    switch (self->step) {
        case 0x48:
            for (i = 0; i < 5; i++) {
                func_ov002_020cd3a4(self, data_ov002_020f07a4[i], data_ov002_020f072c[i]);
            }
            data_020bcc00.battle->window->unk_0C = 1;
            self->unk_CA2                        = 0;
            self->unk_CA5                        = 0;
            for (i = 0; i < 12; i++) {
                self->unk_CA6[i] = 0;
            }
            self->step = 0x4A;
            break;
        case 0x49:
            if (self->unk_CA5 == 1) {
                data_020bcc00.battle->window->unk_0C = 0;
                self->timer                          = self->unk_CA0 != 0 ? 0x3C : 8;
                self->step                           = 0x4C;
            } else {
                self->step = 0x4A;
            }
            break;
        case 0x4A:
            if (self->unk_C74->unk_01 != 0) {
                return;
            }
            for (i = 0; i < count; i++) {
                int found;
                u32 damage;
                Unit *unit;
                int guest;

                unit = self->enemies[i].unit;

                if (Unit_TestFlag(unit, 0x80) == 1) {
                    continue;
                }
                found = 0;
                guest = 0;
                if (Stat_IsGuest(unit->stat) == 1 || func_ov002_020d4564(unit, 0x800) == 1) {
                    guest = 1;
                }
                if (guest == 1) {
                    for (j = 0; j < self->allyCount; j++) {
                        damage = Unit_GetDamage(unit, j);
                        if (damage != 0) {
                            Unit_SetDamage(unit, j, 0);
                            if (func_ov002_020d4564(unit, 0x800) == 0) {
                                self->unk_CA6[i] = 1;
                            }
                            if (unit->stat->side == 1) {
                                self->unk_10F = unit->index;
                            }
                            break;
                        }
                    }
                    if (j != self->allyCount) {
                        found = 1;
                    }
                }
                if (found == 1) {
                    Unit *source = self->allies[j].unit;
                    Point pos;

                    func_ov002_020d43b8(source);
                    func_ov002_020def60(source, func_ov002_020dbef0(Unit_GetAttackId(unit, j)));
                    func_ov002_020dee8c(source, &pos, 1);
                    if (func_ov002_020d4564(unit, 0x800) != 0) {
                        damage *= 2;
                    } else {
                        func_ov002_020df46c(data_020bcc00.battle->window, 1, 7, 20);
                    }
                    func_ov002_020cc33c(self, source, damage, &pos, 0, 0);
                    Unit_ClearDamage(source);
                    self->unk_CA0++;
                    break;
                }
            }
            if (i == count) {
                if (self->unk_CA5 == 0) {
                    self->unk_CA5 = 1;
                }
                self->step = 0x49;
            } else {
                self->timer = 0;
                self->step  = 0x4B;
            }
            break;
        case 0x4B:
            if (self->timer > 8) {
                self->step = 0x49;
            } else {
                self->timer++;
            }
            break;
        case 0x4C:
            if (self->timer == 0) {
                for (i = 0; i < 12; i++) {
                    if (self->unk_CA6[i] == 1) {
                        self->enemies[i].unit->stat->unk_B6 = 0;
                    }
                }
                if (func_ov002_020cb020(self, 0, 1) == 1) {
                    for (i = 0; i < self->allyCount; i++) {
                        if (Unit_TestFlag(self->allies[i].unit, 0x20) == 1) {
                            if (func_ov002_020c9a3c(self, self->allies[i].index) == 1) {
                                self->previous = 10;
                            }
                        }
                    }
                }
                if (func_ov002_020ccfe8(self, 0) == 1) {
                    self->state = 15;
                    self->step  = 0x4D;
                    self->timer = 0;
                }
            } else {
                self->timer--;
            }
            break;
    }
}
