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

extern const u16 data_ov002_020f0774[];

static inline int Direction_GetOpposite(int direction) {
    return data_ov002_020f0774[direction];
}

/* 0 = opposite, 1 = side, 2 = same direction. */
static inline int Unit_CompareDirection(Unit *a, Unit *b) {
    int direction = a->model->direction;
    int target    = b->model->direction;

    if (direction == target) {
        return 2;
    }
    {
        int opposite = data_ov002_020f0774[direction];

        if (opposite == target) {
            return 0;
        }
    }
    return 1;
}

int func_ov002_020eb7c0(Status *status);

static inline u16 Dice_Roll(Battle *battle) {
    battle->histogram[(u16) (battle->dice % 100)]++;
    return battle->dice % 100;
}

static inline int Unit_TestFlags(Unit *self, int mask) {
    return (self->unk_16C & mask) ? 1 : 0;
}

static inline int Stat_GetGuardRate(Stat *stat, Stat *other) {
    int rate = other->unk_95 - stat->unk_98;

    if (rate < 0) {
        rate = 0;
    }
    return rate;
}

int func_ov002_020ddd54(Unit *self, Unit *target) {
    int result = 1;

    if (!func_ov002_020eb7c0(&target->status) && Unit_TestFlags(target, 0x410B) == 0) {
        if (Unit_CompareDirection(self, target) != 2) {
            int rate = Stat_GetGuardRate(self->stat, target->stat);

            if (rate != 0 && 99 - rate < Dice_Roll(data_020bcc00.battle)) {
                result = 0;
            }
        }
    }
    return result;
}
