/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int x;
    int y;
    int z;
} Vec3;

typedef struct {
    int unk_00[7];
    u16 flags; /* 0x1C, bit 0 = hidden */
    u16 unk_1E;
    int unk_20[12];
    s16 unk_50;
    u16 animTimer; /* 0x52 */
    u8 unk_54;
    s8 fadeColor; /* 0x55 */
    u8 fadeLevel; /* 0x56 */
    u8 unk_57[7];
    u8 fadeActive; /* 0x5E */
    u8 unk_5F;
    int unk_60[5];
    u16 depth; /* 0x74 */
    u16 unk_76;
    u8 motionStart; /* 0x78 */
    u8 unk_79;
    u8 visible; /* 0x7A */
    u8 unk_7B[9];
    Vec3 pos;     /* 0x84 */
    int unk_90[2];
    int shakeX;   /* 0x98 */
    int shakeY;   /* 0x9C */
    int height;   /* 0xA0 */
    int direction; /* 0xA4 */
    int unk_A8[2];
    u8 dirty; /* 0xB0 */
    u8 unk_B1;
    u16 motion; /* 0xB2 */
    u8 unk_B4;
    u8 unk_B5;
    u8 unk_B6[10];
    int unk_C0;
    u8 unk_C4[2];
    u8 unk_C6;
    u8 unk_C7[2];
    u8 unk_C9;
    u8 unk_CA;
    u8 unk_CB;
} Model;

typedef struct {
    int unk_00[6];
    int hp; /* 0x18 */
    int unk_1C[0x3D];
    u8 kind; /* 0x110 */
    u8 unk_111;
    u8 side; /* 0x112 */
} Stat;

typedef struct {
    u8 unk_00[0x4B];
    u8 unk_4B;
    u8 unk_4C[7];
    u8 done; /* 0x53 */
    u8 unk_54[0x64];
    u8 target; /* 0xB8 */
} Script;

typedef struct {
    u8 unk_00[0xF];
    u8 unk_0F;
} Attack;

typedef struct {
    int unk_00[13];
    int unk_34;
    u8 visible; /* 0x38 */
    u8 unk_39[7];
    u16 unk_40;
    u8 unk_42[2];
    u8 unk_44;
    u8 unk_45;
    u8 unk_46;
} Icon;

typedef struct {
    int unk_00;
    u16 flags; /* 0x04 */
    u8 kind;   /* 0x06 */
    u8 active; /* 0x07 */
    s8 unk_08;
    u8 unk_09;
    u8 unk_0A[4];
    s16 breakRate; /* 0x0E */
} Status;

typedef struct Unit {
    int unk_00[7];
    u8 unk_1C;
    u8 unk_1D;
    u16 unk_1E;
    Model *model; /* 0x20 */
    int unk_24[0x26];
    u8 unk_BC;
    u8 attackLevel; /* 0xBD */
    u8 unk_BE;
    u8 events; /* 0xBF */
    int unk_C0;
    u8 unk_C4;
    u8 unk_C5[7];
    Stat *stat; /* 0xCC */
    int unk_D0[4];
    u8 unk_E0[0xC]; /* script position */
    Vec3 home;     /* 0xEC */
    Vec3 dir;      /* 0xF8 */
    int unk_104;   /* timer */
    int speed;     /* 0x108 */
    u16 hpLimit;   /* 0x10C */
    u16 unk_10E;
    int unk_110;
    int state;     /* 0x114 */
    u8 target;     /* 0x118 */
    u8 unk_119;
    u8 unk_11A;
    u8 step;       /* 0x11B */
    u8 unk_11C;
    u8 more;       /* 0x11D */
    u8 unk_11E[4];
    u8 shakeTimer; /* 0x122 */
    u8 flashTimer; /* 0x123 */
    int shakeSize; /* 0x124 */
    int unk_128[7];
    Script *script; /* 0x144 */
    void *unk_148;
    void *unk_14C;
    u16 unk_150;
    u16 unk_152;
    int unk_154;
    int unk_158;
    u8 unk_15C;
    u8 unk_15D[7];
    u8 index;      /* 0x164 */
    u8 unk_165[3];
    int direction; /* 0x168 */
    u16 unk_16C;
    u16 unk_16E;
    u16 unk_170;
    u16 unk_172;
    u8 attack;     /* 0x174 */
    u8 unk_175;
    u8 comboStep;  /* 0x176 */
    u8 unk_177;
    u8 unk_178[2];
    u8 unk_17A;
    u8 unk_17B;
    int unk_17C;
    int unk_180;
    int unk_184;
    int unk_188;
    int *scripts;  /* 0x18C */
    s8 combo[4];   /* 0x190 */
    Attack *attacks[4]; /* 0x194 */
    u8 unk_1A4[8];
    u16 id;        /* 0x1AC */
    u8 unk_1AE;
    u8 unk_1AF;
    u16 unk_1B0;
    u16 unk_1B2;
    u8 unk_1B4;
    u8 unk_1B5[0xB];
    Icon *icon;    /* 0x1C0 */
    Status status; /* 0x1C4 */
} Unit;

typedef struct {
    u8 unk_00[0xD];
    s8 rate;
    u8 unk_0E[2];
} Rate;

typedef struct {
    int unk_00[4];
    Rate rates[1];
} RateTable;

typedef struct {
    int unk_00[7];
    s16 unk_1C;
    s16 unk_1E;
    int unk_20[2];
    RateTable *table; /* 0x28 */
} Panel;

typedef struct {
    int unk_00;
    void *bank;
} Sounds;

typedef struct {
    int unk_00[10];
    void *files; /* 0x28 */
    int unk_2C;
    void *unk_30;
    int unk_34[8];
    Sounds *sounds; /* 0x54 */
    int unk_58;
    Panel *unk_5C;
    int unk_60[0x2C];
    Unit *units[24]; /* 0x110 */
    int unk_170[0x29F];
    u8 unk_BEC;
    u8 paused; /* 0xBED */
} Battle;

typedef struct {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
} Game;

typedef struct {
    u16 flag;
    u16 kind;
} Skill;

extern const Skill data_ov002_020f0658[];

extern Game data_020bcc00;

int func_ov002_020d4460(Unit *self, int kind);

u16 func_ov002_020ddc08(int max);

s8 func_ov002_020e9da0(Panel *panel, int kind, int arg2, Unit *unit);

static inline s8 Panel_GetRate(Panel *panel, int kind) {
    return panel->unk_1E + panel->table->rates[kind - 1].rate;
}

int func_ov002_020d4460(Unit *self, int kind) {
    int result = 0;
    int rate;

    if (self->unk_170 & data_ov002_020f0658[kind].flag) {
        if (kind == 3 && self->stat->hp < self->hpLimit) {
            return 0;
        }
        if (self->stat->side == 2) {
            rate = func_ov002_020e9da0(data_020bcc00.battle->unk_5C, data_ov002_020f0658[kind].kind, self->unk_17B, self);
        } else {
            rate = Panel_GetRate(data_020bcc00.battle->unk_5C, data_ov002_020f0658[kind].kind);
        }
        rate = 100 - rate;
        if (rate < 0) {
            rate = 0;
        }
        if (func_ov002_020ddc08(100) > rate) {
            result = 1;
        }
    }
    if (result == 1 && kind == 4) {
        self->unk_16E |= 8;
    }
    return result;
}
