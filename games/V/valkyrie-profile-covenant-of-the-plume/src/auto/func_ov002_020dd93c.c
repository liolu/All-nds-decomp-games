/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int unk_00[5];
    int unk_14;
    int side;
    int unk_1C[10];
    u16 unk_44;
    u16 unk_46[2];
    u16 unk_4A;
    u16 unk_4C[2];
    u16 unk_50;
    u16 unk_52[2];
    u16 unk_56;
    u16 unk_58[2];
    u16 unk_5C;
    u16 unk_5E[2];
    u16 unk_62;
    u16 unk_64;
    u16 unk_66;
    u8 unk_68[0x2A];
    u8 unk_92;
    u8 unk_93[2];
    u8 unk_95;
    u8 unk_96[2];
    u8 unk_98;
    u8 unk_99[8];
    s8 resist[0x63];
    u8 level;
} Stat;

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[0x10];
    int unk_40;
    int unk_44;
    int unk_48[4];
    int unk_58;
    int unk_5C[10];
    Vec3 pos;
    int unk_90;
    int unk_94;
    int unk_98[3];
    int direction;
    int unk_A8[6];
    int unk_C0;
    int unk_C4;
    u8 unk_C8;
    u8 unk_C9;
} Model;

typedef struct {
    u16 power;
    u16 effect;
    u8 chance;
    u8 unk_05[0x1B];
} Attack;

typedef struct {
    u16 power;
    u16 rate;
    u16 unk_04;
    u16 unk_06[7];
} Skill;

typedef struct {
    u8 unk_00[0xB];
    s8 rank;
} Item;

typedef struct {
    u8 unk_00[8];
    s8 unk_08;
    u8 unk_09;
    u8 unk_0A;
    u8 unk_0B;
    s16 unk_0C;
    u8 unk_0E[4];
    s16 unk_12;
} Status;

typedef struct {
    int unk_00[8];
    Model *model;
    int unk_24[0x26];
    u8 unk_BC;
    u8 attackLevel;
    u8 unk_BE[0xE];
    Stat *stat;
    int unk_D0[0x1C];
    u8 unk_140;
    u8 unk_141[0x2B];
    u16 unk_16C;
    u16 unk_16E;
    u8 unk_170[4];
    u8 combo;
    u8 unk_175[5];
    u8 unk_17A;
    u8 unk_17B[0x19];
    Attack *attacks[3];
    Attack *special;
    Skill *skills[2];
    int unk_1AC[2];
    u8 unk_1B4;
    u8 unk_1B5[7];
    Item *item;
    int unk_1C0;
    Status status;
} Unit;

typedef struct {
    int unk_00[10];
    void *unk_28;
    int unk_2C[7];
    void *unk_48;
    int unk_4C[2];
    void *unk_54;
    int unk_58[0x2E];
    Unit *units[24];
    int unk_170[0x3E];
    u16 unk_268;
    u16 unk_26A;
    int unk_26C[0x22C];
    u16 unk_B1C;
    u16 dice;
    u8 histogram[100];
} Battle;

typedef struct {
    int unk_00[0x28E];
    u32 seed;
    u32 mul;
    u32 add;
    int unk_A44[7];
    Battle *battle;
} Game;

extern Game data_020bcc00;

int func_02000fd0(int a, int b);
extern u32 data_020bd638; /* data_020bcc00.seed */

static inline u16 Random_Next(u16 max) {
    u32 *const seed  = &data_020bd638;
    Game *const game = &data_020bcc00;
    *seed            = game->mul * *seed + game->add;
    if (max == 0) {
        return (u16) (*seed >> 16);
    }
    return (u16) (((*seed >> 16) * max) >> 16);
}

/* Varies a damage by 5 percent. */
static inline int Damage_Randomize(int damage) {
    return damage * (Random_Next(0x19A) + 0xF33) >> 12;
}

static inline int Damage_Scale(int value, int percent) {
    return value * percent / 100;
}

/* Applies the bonus of the battle once. */
static inline int Battle_ApplyBonus(Battle *battle, int damage) {
    u16 bonus = battle->unk_26A;

    battle->unk_26A = battle->unk_268;
    if (damage < 0) {
        return 0;
    }
    return func_02000fd0(damage * (bonus + 100), 100);
}

int func_ov002_020dbddc(u8 id, int arg1);
Skill *func_ov002_020d9d74(void *table, int id, int arg2);
extern Battle *data_020bd660;

static inline int Damage_Clamp(int damage) {
    if (damage < 0) {
        damage = 0;
    } else if (damage > 999999) {
        damage = 999999;
    }
    return damage;
}

static inline Skill *At(const Unit *u, Skill *p) {
    u8 lv = u->attackLevel;
    if (lv != 0) {
        p += lv - 1;
    }
    return p;
}
static inline Stat *GS(const Unit *u) {
    return u->stat;
}
static inline Stat *GS2(Stat *q) {
    return q;
}
static inline Unit *US(Unit *q) {
    return q;
}
int func_ov002_020dd93c(Unit *self, Unit *target, int second, int piercing, u8 reduced) {
    Stat *stat  = GS(self);
    Stat *other = target->stat;
    int strength;
    int damage;
    Skill *skill;
    if (second != 0) {
        skill = At(self, self->skills[1]);
    } else {
        skill = At(self, self->skills[0]);
    }
    if (skill == NULL) {
        return 0;
    }
    strength = stat->unk_4A;
    if (piercing == 0) {
        strength -= other->unk_62;
    }
    if (strength < 0) {
        strength = 0;
    }
    damage = Damage_Randomize(Damage_Scale(strength, skill->rate) + Damage_Scale(skill->power, stat->level));
    if (stat->unk_64 != 0) {
        damage = Damage_Scale(damage, stat->unk_64);
    }
    if (reduced == 1) {
        damage = Damage_Scale(damage, 60);
    }
    if (self->unk_17A == 1) {
        damage = Battle_ApplyBonus(data_020bcc00.battle, damage);
    }
    return Damage_Clamp(damage);
}
