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
    u32 *const seed = &data_020bd638;

    *seed = data_020bcc00.mul * *seed + data_020bcc00.add;
    if (max == 0) {
        return (u16) (*seed >> 16);
    }
    return (u16) (((*seed >> 16) * max) >> 16);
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

typedef struct {
    u16 low;
    u16 high;
} Range;

extern const Range data_ov002_020f183c[];

static inline int Random_Range(const Range *range) {
    int size = range->high;
    int low  = range->low;

    size -= low;
    if (size == 0) {
        return low;
    }
    return low + Random_Next(size);
}

static inline Attack *Unit_GetAttack(Unit *self) {
    Attack *attack;

    if (self->unk_140 == 1) {
        attack = self->special;
    } else if (self->combo == 0) {
        attack = self->attacks[0];
    } else {
        attack = self->attacks[self->combo];
    }
    if (self->attackLevel != 0) {
        attack += self->attackLevel - 1;
    }
    return attack;
}

static inline u32 Damage_Randomize(u32 damage) {
    u32 factor = Random_Next(0x19A) + 0xF33;
    u32 result = 999999;

    if (damage <= 999999) {
        result = damage * factor >> 12;
    }
    return result;
}

u32 func_ov002_020dd72c(Unit *self, Unit *target, int piercing, Attack *attack) {
    Stat *stat  = self->stat;
    Stat *other = target->stat;
    s32 power   = stat->unk_44;
    int rank;
    s8 index;
    int factor;
    s32 damage;
    s32 bonus;
    u32 result;

    if (self->item != NULL) {
        rank = self->item->rank;
    } else {
        rank = 0;
    }
    if (rank >= -4 && rank <= 4) {
        index = (s8) (rank + 4);
    } else {
        index = 0;
    }
    factor = Random_Range(&data_ov002_020f183c[index]);
    power  = (power * factor) >> 12;
    damage = power;
    if (piercing == 0) {
        damage -= other->unk_5C;
    }
    if (damage < 0) {
        damage = 0;
    }
    bonus = func_02000fd0(power * stat->level, other->level);
    if (attack == NULL) {
        power = Unit_GetAttack(self)->power;
    } else {
        power = attack->power;
    }
    result = Damage_Randomize(power * (damage + (bonus >> 2)) / 100) * self->status.unk_0C / 100;
    if (self->unk_17A == 1) {
        result = Battle_ApplyBonus(data_020bcc00.battle, result);
    }
    if (result > 999999) {
        result = 999999;
    }
    return result;
}
