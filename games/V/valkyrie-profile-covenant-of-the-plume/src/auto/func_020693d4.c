/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x000 */ s32 flags;
    /* 0x004 */ s32 unk_004;
    /* 0x008 */ s32 mask;
    /* 0x00C */ u32 exp;
    /* 0x010 */ s32 baseHp;
    /* 0x014 */ s32 maxHp;
    /* 0x018 */ s32 hp;
    /* 0x01C */ u8 unk_01C[0x24];
    /* 0x040 */ u16 stats[6][3];
    /* 0x064 */ u16 unk_064;
    /* 0x066 */ u16 state;
    /* 0x068 */ u16 equip[6];
    /* 0x074 */ u16 unk_074;
    /* 0x076 */ u16 job;
    /* 0x078 */ u16 unk_078;
    /* 0x07A */ u8 unk_07A[4];
    /* 0x07E */ u8 baseElement;
    /* 0x07F */ u8 basePower;
    /* 0x080 */ s8 baseResist[6];
    /* 0x086 */ s8 baseGuard[10];
    /* 0x090 */ u8 rates[3][3];
    /* 0x099 */ u8 element;
    /* 0x09A */ u8 power;
    /* 0x09B */ s8 resist[6];
    /* 0x0A1 */ s8 guard[10];
    /* 0x0AB */ s8 turns[14];
    /* 0x0B9 */ s8 ranks[0x21];
    /* 0x0DA */ s8 boosts[14];
    /* 0x0E8 */ u8 bonus;
    /* 0x0E9 */ u8 points;
    /* 0x0EA */ u8 move[3];
    /* 0x0ED */ u8 jump[3];
    /* 0x0F0 */ u8 unk_0F0[3];
    /* 0x0F3 */ u8 hits;
    /* 0x0F4 */ u8 unk_0F4;
    /* 0x0F5 */ u8 unk_0F5;
    /* 0x0F6 */ u8 unk_0F6;
    /* 0x0F7 */ u8 skills[5];
    /* 0x0FC */ u8 arts[3];
    /* 0x0FF */ u8 artIds[4];
    /* 0x103 */ u8 unk_103;
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105;
    /* 0x106 */ u8 unk_106;
    /* 0x107 */ u8 unk_107;
    /* 0x108 */ u8 unk_108;
    /* 0x109 */ u8 unk_109;
    /* 0x10A */ u8 unk_10A[4];
    /* 0x10E */ u8 unk_10E;
    /* 0x10F */ u8 unk_10F;
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 side;
    /* 0x113 */ u8 unk_113[5];
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 unk_119[0x24];
    /* 0x13D */ u8 baseHits;
    /* 0x13E */ u8 unk_13E[6];
} Unit;

typedef struct Item {
    /* 0x00 */ u32 unk_00[2];
    /* 0x08 */ s32 stat0 : 18;
    u32 element0 : 7;
    u32 element1 : 7;
    /* 0x0C */ s32 stat1 : 18;
    u32 element2 : 7;
    u32 element3 : 7;
    /* 0x10 */ s32 stat2 : 18;
    u32 element4 : 7;
    u32 element5 : 7;
    /* 0x14 */ s32 stat3 : 18;
    u32 guard0 : 7;
    u32 guard1 : 7;
    /* 0x18 */ s32 stat4 : 18;
    u32 guard2 : 7;
    u32 guard3 : 7;
    /* 0x1C */ s32 stat5 : 18;
    u32 guard4 : 7;
    u32 guard5 : 7;
    /* 0x20 */ u32 hpRate : 17;
    u32 guard6 : 7;
    u32 guard7 : 7;
    u32 unk_20_31 : 1;
    /* 0x24 */ u32 unk_24_0 : 10;
    u32 guard9 : 7;
    u32 rate2 : 7;
    u32 ranged : 1;
    u32 rate1 : 7;
    /* 0x28 */ s32 resist0 : 8;
    s32 resist1 : 8;
    s32 resist2 : 8;
    s32 resist3 : 8;
    /* 0x2C */ s32 resist4 : 8;
    s32 resist5 : 8;
    s32 unk_2C_16 : 16;
    /* 0x30 */ u32 guard8 : 7;
    u32 unk_30_7 : 12;
    u32 hits : 2;
    u32 unk_30_21 : 1;
    u32 isRate0 : 1;
    u32 isRate1 : 1;
    u32 isRate2 : 1;
    u32 isRate3 : 1;
    u32 isRate4 : 1;
    u32 isRate5 : 1;
    u32 unk_30_28 : 4;
} Item;

typedef struct Bonus {
    /* 0x00 */ s32 elements[6];
    /* 0x18 */ s32 resist[6];
    /* 0x30 */ s32 guard[10];
    /* 0x58 */ s32 hp;
    /* 0x5C */ s32 stats[6];
    /* 0x74 */ s32 unk_74;
    /* 0x78 */ s32 hpRate;
    /* 0x7C */ s32 statRates[6];
    /* 0x94 */ s32 rate2;
    /* 0x98 */ s32 rate1;
    /* 0x9C */ s32 hits;
    /* 0xA0 */ s32 move;
    /* 0xA4 */ s32 jump;
    /* 0xA8 */ u8 ranged;
} Bonus;

extern const Item data_020a210c[];

s32 func_02000fd0(s32 numer, s32 denom);
void func_02007120(s32 value, void *dst, s32 size);
void *func_0204e330(u32 size);
void func_0204e410(void *p);

static inline s32 Clamp(s32 v, s32 min, s32 max) {
    if (v < min) {
        v = min;
    } else if (v > max) {
        v = max;
    }
    return v;
}

static inline s32 Unit_ClampHp(Unit *self, s32 hp) {
    if (hp < 0) {
        hp = 0;
    } else if (self->side == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else {
        if (hp > 999999) {
            hp = 999999;
        }
    }
    return hp;
}

typedef enum {
    NO,
    YES
} Bool;

static inline Bool Job_IsValid(u32 job) {
    Bool r = NO;
    if (job >= 1 && job <= 28) {
        r = YES;
    }
    return r;
}

static inline s32 Unit_GetJob(Unit *self) {
    return Job_IsValid(self->job) ? self->job : 0;
}

static inline s32 Unit_GetBaseResist(Unit *self, u32 id) {
    return self->baseResist[id - 1];
}

static inline s32 Unit_GetResist(Unit *self, u32 id) {
    return self->resist[id - 1];
}

static inline void Unit_SetResist(Unit *self, u32 id, s32 value) {
    self->resist[id - 1] = Clamp(value, -100, 100);
}

static inline s32 Unit_GetFlags(const Unit *self) {
    return self->flags;
}

static inline s32 Percent(s32 value, s32 rate) {
    return func_02000fd0(value * rate, 100);
}

static inline s32 AddPercent(s32 value, s32 rate) {
    s32 r = func_02000fd0(value * rate, 100);
    r += value;
    return r;
}

void func_020693d4(Unit *self, int full) {
    Bonus *sum = (Bonus *) func_0204e330(sizeof(Bonus));
    s32 i;
    s32 job;

    func_02007120(0, sum, sizeof(Bonus));
    job = Unit_GetJob(self);
    if (job != 0) {
        for (i = 0; i <= 5; i++) {
            u16 id = self->equip[i];
            if (id != 0) {
                const Item *item = &data_020a210c[id - 1];
                if (item->hpRate != 0) {
                    sum->hpRate += item->hpRate;
                }
                if (item->stat0 != 0) {
                    if (!item->isRate0) {
                        sum->stats[0] += item->stat0;
                    } else {
                        sum->statRates[0] += item->stat0;
                    }
                }
                if (item->stat1 != 0) {
                    if (!item->isRate1) {
                        sum->stats[1] += item->stat1;
                    } else {
                        sum->statRates[1] += item->stat1;
                    }
                }
                if (item->stat2 != 0) {
                    if (!item->isRate2) {
                        sum->stats[2] += item->stat2;
                    } else {
                        sum->statRates[2] += item->stat2;
                    }
                }
                if (item->stat3 != 0) {
                    if (!item->isRate3) {
                        sum->stats[3] += item->stat3;
                    } else {
                        sum->statRates[3] += item->stat3;
                    }
                }
                if (item->stat4 != 0) {
                    if (!item->isRate4) {
                        sum->stats[4] += item->stat4;
                    } else {
                        sum->statRates[4] += item->stat4;
                    }
                }
                if (item->stat5 != 0) {
                    if (!item->isRate5) {
                        sum->stats[5] += item->stat5;
                    } else {
                        sum->statRates[5] += item->stat5;
                    }
                }
                if (item->rate2 != 0) {
                    sum->rate2 += item->rate2;
                }
                if (item->rate1 != 0) {
                    sum->rate1 += item->rate1;
                }
                if (item->element0 != 0) {
                    sum->elements[0] += item->element0;
                }
                if (item->element1 != 0) {
                    sum->elements[1] += item->element1;
                }
                if (item->element2 != 0) {
                    sum->elements[2] += item->element2;
                }
                if (item->element3 != 0) {
                    sum->elements[3] += item->element3;
                }
                if (item->element4 != 0) {
                    sum->elements[4] += item->element4;
                }
                if (item->element5 != 0) {
                    sum->elements[5] += item->element5;
                }
                if (item->resist0 != 0) {
                    sum->resist[0] += item->resist0;
                }
                if (item->resist1 != 0) {
                    sum->resist[1] += item->resist1;
                }
                if (item->resist2 != 0) {
                    sum->resist[2] += item->resist2;
                }
                if (item->resist3 != 0) {
                    sum->resist[3] += item->resist3;
                }
                if (item->resist4 != 0) {
                    sum->resist[4] += item->resist4;
                }
                if (item->resist5 != 0) {
                    sum->resist[5] += item->resist5;
                }
                if (item->guard0 != 0) {
                    sum->guard[0] += item->guard0;
                }
                if (item->guard1 != 0) {
                    sum->guard[1] += item->guard1;
                }
                if (item->guard2 != 0) {
                    sum->guard[2] += item->guard2;
                }
                if (item->guard3 != 0) {
                    sum->guard[3] += item->guard3;
                }
                if (item->guard5 != 0) {
                    sum->guard[5] += item->guard5;
                }
                if (item->guard4 != 0) {
                    sum->guard[4] += item->guard4;
                }
                if (item->guard6 != 0) {
                    sum->guard[6] += item->guard6;
                }
                if (item->guard7 != 0) {
                    sum->guard[7] += item->guard7;
                }
                if (item->guard8 != 0) {
                    sum->guard[8] += item->guard8;
                }
                if (item->guard9 != 0) {
                    sum->guard[9] += item->guard9;
                }
                if (i == 0) {
                    sum->hits   = item->hits;
                    sum->ranged = item->ranged ? 1 : 0;
                }
            }
        }
    }
    {
        s32 rate = sum->hpRate;
        s32 hp   = self->baseHp;
        if (rate != 0) {
            hp += Percent(hp, rate);
        }
        self->maxHp = Unit_ClampHp(self, hp);
    }
    {
        s32 v    = self->stats[0][0] + sum->stats[0];
        s32 rate = sum->statRates[0];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[0][1] = Clamp(v, 0, 9999);
    }
    {
        s32 v    = self->stats[1][0] + sum->stats[1];
        s32 rate = sum->statRates[1];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[1][1] = Clamp(v, 0, 9999);
    }
    {
        s32 v    = self->stats[2][0] + sum->stats[2];
        s32 rate = sum->statRates[2];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[2][1] = Clamp(v, 0, 9999);
    }
    {
        s32 v    = self->stats[3][0] + sum->stats[3];
        s32 rate = sum->statRates[3];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[3][1] = Clamp(v, 0, 9999);
    }
    {
        s32 v    = self->stats[4][0] + sum->stats[4];
        s32 rate = sum->statRates[4];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[4][1] = Clamp(v, 0, 9999);
    }
    {
        s32 v    = self->stats[5][0] + sum->stats[5];
        s32 rate = sum->statRates[5];
        if (rate != 0) {
            v += Percent(v, rate);
        }
        self->stats[5][1] = Clamp(v, 0, 9999);
    }
    {
        s32 element = self->baseElement;
        s32 power   = self->basePower;
        s32 i;
        for (i = 0; i < 6; i++) {
            if (sum->elements[i] > power) {
                element = i + 1;
                power   = sum->elements[i];
            }
        }
        self->element = element;
        self->power   = Clamp(power, 0, 100);
    }
    {
        s32 i;
        for (i = 0; i < 6; i++) {
            s32 v = Unit_GetBaseResist(self, i + 1);
            Unit_SetResist(self, i + 1, v + sum->resist[i]);
        }
    }
    {
        s32 i;
        for (i = 0; i < 10; i++) {
            self->guard[i] = Clamp(self->baseGuard[i] + sum->guard[i], -100, 100);
        }
    }
    self->rates[2][1] = Clamp(self->rates[2][0] + sum->rate2, 0, 255);
    self->rates[1][1] = Clamp(self->rates[1][0] + sum->rate1, 0, 255);
    self->rates[0][1] = Clamp(self->rates[0][0], 0, 255);
    self->move[1]     = Clamp(self->move[0], 0, 99);
    self->jump[1]     = self->jump[0];
    {
        s32 hits = self->baseHits;
        if (sum->hits > 0) {
            hits = sum->hits;
        }
        if (hits == 0) {
            hits += 1;
        }
        self->hits = hits;
    }
    if ((Unit_GetFlags(self) & 0x80) || sum->ranged) {
        self->flags |= 2;
    } else {
        self->flags &= ~2;
    }
    func_02007120(0, sum, sizeof(Bonus));
    if (self->turns[8] != 0) {
        sum->statRates[4] += 50;
        sum->statRates[5] += 50;
    }
    if (self->turns[9] != 0) {
        sum->statRates[1] += 50;
    }
    if (self->turns[10] != 0) {
        sum->statRates[0] += 50;
    }
    if (self->turns[12] != 0) {
        sum->statRates[0] -= 25;
    }
    if (self->turns[13] != 0) {
        sum->statRates[4] -= 25;
        sum->statRates[5] -= 25;
    }
    if (self->ranks[5] != 0) {
        sum->hpRate += 20;
    }
    if (self->ranks[17] != 0) {
        sum->jump += 2;
    }
    if (self->boosts[1] != 0) {
        sum->statRates[0] += 20;
    }
    if (self->boosts[2] != 0) {
        sum->statRates[4] += 20;
        sum->statRates[5] += 20;
    }
    if (self->boosts[3] != 0) {
        sum->statRates[1] += 20;
    }
    if (self->boosts[4] != 0) {
        sum->resist[0] += 20;
    }
    if (self->boosts[5] != 0) {
        sum->resist[1] += 20;
    }
    if (self->boosts[6] != 0) {
        sum->resist[3] += 20;
    }
    if (self->boosts[7] != 0) {
        sum->resist[2] += 20;
    }
    if (self->boosts[9] != 0) {
        sum->resist[0] += 20;
    }
    if (self->boosts[10] != 0) {
        sum->resist[1] += 20;
    }
    if (self->boosts[11] != 0) {
        sum->resist[3] += 20;
    }
    if (self->boosts[12] != 0) {
        sum->resist[2] += 20;
    }
    if (self->state & 0x20) {
        sum->move -= 1;
    }
    {
        s32 hp      = self->maxHp;
        self->maxHp = Unit_ClampHp(self, AddPercent(hp, sum->hpRate));
    }
    {
        s32 v             = self->stats[0][1];
        self->stats[0][1] = Clamp(AddPercent(v, sum->statRates[0]), 0, 9999);
    }
    {
        s32 v             = self->stats[1][1];
        self->stats[1][1] = Clamp(AddPercent(v, sum->statRates[1]), 0, 9999);
    }
    {
        s32 v             = self->stats[2][1];
        self->stats[2][1] = Clamp(AddPercent(v, sum->statRates[2]), 0, 9999);
    }
    {
        s32 v             = self->stats[3][1];
        self->stats[3][1] = Clamp(AddPercent(v, sum->statRates[3]), 0, 9999);
    }
    {
        s32 v             = self->stats[4][1];
        self->stats[4][1] = Clamp(AddPercent(v, sum->statRates[4]), 0, 9999);
    }
    {
        s32 v             = self->stats[5][1];
        self->stats[5][1] = Clamp(AddPercent(v, sum->statRates[5]), 0, 9999);
    }
    {
        s32 i;
        for (i = 0; i < 6; i++) {
            Unit_SetResist(self, i + 1, sum->resist[i] + Unit_GetResist(self, i + 1));
        }
    }
    self->move[1] = Clamp(sum->move + self->move[1], 0, 99);
    self->jump[1] = sum->jump + self->jump[1];
    if (self->ranks[24] != 0) {
        self->stats[0][1] = Clamp(self->stats[0][1] >> 1, 0, 9999);
    }
    if (self->ranks[30] != 0) {
        self->stats[4][1] = Clamp(self->stats[4][1] >> 1, 0, 9999);
    }
    if (self->flags & 8) {
        self->maxHp       = Unit_ClampHp(self, self->maxHp * 10);
        self->stats[0][1] = Clamp(self->stats[0][1] * 10, 0, 9999);
        self->stats[1][1] = Clamp(self->stats[1][1] * 10, 0, 9999);
        self->stats[2][1] = Clamp(self->stats[2][1] * 10, 0, 9999);
        self->stats[3][1] = Clamp(self->stats[3][1] * 10, 0, 9999);
        self->stats[4][1] = Clamp(self->stats[4][1] * 10, 0, 9999);
        self->stats[5][1] = Clamp(self->stats[5][1] * 10, 0, 9999);
        for (i = 0; i < 6; i++) {
            self->resist[i] = 100;
        }
        for (i = 0; i < 10; i++) {
            self->guard[i] = 100;
        }
    } else if (self->ranks[14] != 0) {
        self->maxHp       = Unit_ClampHp(self, self->maxHp * 2);
        self->stats[0][1] = Clamp(self->stats[0][1] * 2, 0, 9999);
        self->stats[1][1] = Clamp(self->stats[1][1] * 2, 0, 9999);
        self->stats[2][1] = Clamp(self->stats[2][1] * 2, 0, 9999);
        self->stats[3][1] = Clamp(self->stats[3][1] * 2, 0, 9999);
        self->stats[4][1] = Clamp(self->stats[4][1] * 2, 0, 9999);
        self->stats[5][1] = Clamp(self->stats[5][1] * 2, 0, 9999);
    }
    self->stats[0][2] = Clamp(self->stats[0][1], 0, 9999);
    self->stats[1][2] = Clamp(self->stats[1][1], 0, 9999);
    self->stats[2][2] = Clamp(self->stats[2][1], 0, 9999);
    self->stats[3][2] = Clamp(self->stats[3][1], 0, 9999);
    self->stats[4][2] = Clamp(self->stats[4][1], 0, 9999);
    self->stats[5][2] = Clamp(self->stats[5][1], 0, 9999);
    self->rates[2][2] = Clamp(self->rates[2][1], 0, 255);
    self->rates[1][2] = Clamp(self->rates[1][1], 0, 255);
    self->rates[0][2] = Clamp(self->rates[0][1], 0, 255);
    self->move[2]     = Clamp(self->move[1], 0, 99);
    self->jump[2]     = self->jump[1];
    if (full) {
        self->hp = Unit_ClampHp(self, self->maxHp);
    } else if (self->hp > self->maxHp) {
        self->hp = Unit_ClampHp(self, self->maxHp);
    }
    func_0204e410(sum);
}
