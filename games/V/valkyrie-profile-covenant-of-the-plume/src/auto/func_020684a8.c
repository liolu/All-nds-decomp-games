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

typedef struct Record {
    /* 0x00 */ u32 mask;
    /* 0x04 */ u32 exp : 24;
    u32 unk_04_24 : 8;
    /* 0x08 */ u32 unk_08_0 : 24;
    u32 level : 7;
    u32 unk_08_31 : 1;
    /* 0x0C */ u32 unk_0C_0 : 24;
    u32 move : 7;
    u32 unk_0C_31 : 1;
    /* 0x10 */ u32 hp : 20;
    u32 unk_10_20 : 10;
    u32 unk_10_30 : 2;
    /* 0x14 */ u32 stat0 : 14;
    u32 stat1 : 14;
    u32 unk_14_28 : 4;
    /* 0x18 */ u32 stat2 : 14;
    u32 stat3 : 14;
    u32 unk_18_28 : 4;
    /* 0x1C */ u32 stat4 : 14;
    u32 stat5 : 14;
    u32 jump : 4;
    /* 0x20 */ u32 equip0 : 10;
    u32 equip1 : 10;
    u32 equip2 : 10;
    u32 unk_20_30 : 2;
    /* 0x24 */ u32 equip3 : 10;
    u32 equip4 : 10;
    u32 equip5 : 10;
    u32 hits : 2;
    /* 0x28 */ u32 unk_28_0 : 10;
    u32 job : 9;
    u32 points : 7;
    u32 unk_28_26 : 5;
    u32 unk_28_31 : 1;
    /* 0x2C */ s32 resist0 : 8;
    s32 resist1 : 8;
    s32 resist2 : 8;
    s32 resist3 : 8;
    /* 0x30 */ s32 resist4 : 8;
    s32 resist5 : 8;
    s32 guard0 : 8;
    s32 guard1 : 8;
    /* 0x34 */ s32 guard2 : 8;
    s32 guard3 : 8;
    s32 guard4 : 8;
    s32 guard5 : 8;
    /* 0x38 */ s32 guard6 : 8;
    s32 guard7 : 8;
    s32 guard8 : 8;
    s32 guard9 : 8;
    /* 0x3C */ u32 rate0 : 8;
    u32 rate1 : 7;
    u32 rate2 : 7;
    u32 power : 7;
    u32 element : 3;
    /* 0x40 */ u32 skill0 : 6;
    u32 skill1 : 6;
    u32 skill2 : 6;
    u32 skill3 : 6;
    u32 art0 : 6;
    u32 unk_40_30 : 1;
    u32 ranged : 1;
    /* 0x44 */ u32 art1 : 6;
    u32 art2 : 6;
    u32 art3 : 6;
    u32 unk_44_18 : 3;
    u32 unk_44_21 : 11;
} Record;

typedef struct JobInfo {
    /* 0x0 */ u32 unk_0;
    /* 0x4 */ u32 unk_4_0 : 5;
    u32 points : 3;
    u32 unk_4_8 : 24;
    /* 0x8 */ u32 unk_8[2];
} JobInfo;

typedef struct World {
    /* 0x000 */ u8 unk_000[0xDE3];
    /* 0xDE3 */ u8 difficulty;
} World;

extern const JobInfo data_020a15b4[];
extern World data_020bbc00;

void func_02007120(s32 value, void *dst, s32 size);
void func_020693d4(Unit *unit, int full);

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

static inline void Unit_SetExp(Unit *self, u32 exp) {
    if (exp >= 9999999) {
        exp = 9999999;
    }
    self->exp = exp;
}

static inline void Unit_SetFlag(Unit *self, s32 mask, s32 on) {
    if (on) {
        self->flags |= mask;
    } else {
        self->flags &= ~mask;
    }
}

static inline void Bits_Copy(u8 *dst, const u8 *src, s32 size) {
    s32 i;

    for (i = 0; i < size; i++) {
        *dst++ = *src++;
    }
}

static inline void Bits_Set(u8 *bits, u8 id) {
    if (id != 0) {
        s32 i = id - 1;
        bits[i >> 3] |= (u8) (1 << (i & 7));
    }
}

static inline void Unit_SetArt(Unit *self, s32 i, u16 id) {
    self->artIds[i] = id;
}

static inline s32 Unit_GetMask(Unit *self) {
    s32 m = self->mask;
    return m;
}

void func_020684a8(Unit *self, const Record *rec) {
    u8 skills[5];
    u8 arts[3];
    u8 bonus;
    s32 known = Job_IsValid(rec->job);
    s32 rank  = known ? 0 : data_020bbc00.difficulty;
    s32 old   = Unit_GetMask(self);

    Bits_Copy(skills, self->skills, 5);
    Bits_Copy(arts, self->arts, 3);
    bonus = self->bonus;
    func_02007120(0, self, sizeof(Unit));
    Unit_SetExp(self, rec->exp);
    {
        s32 hp = rec->hp;
        if (rank != 0) {
            hp += hp >> (2 - rank);
        }
        self->baseHp = Unit_ClampHp(self, hp);
        self->maxHp  = Unit_ClampHp(self, hp);
        self->hp     = Unit_ClampHp(self, hp);
    }
    {
        s32 v = rec->stat0;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[0][0] = Clamp(v, 0, 9999);
        self->stats[0][1] = Clamp(v, 0, 9999);
        self->stats[0][2] = Clamp(v, 0, 9999);
    }
    {
        s32 v = rec->stat1;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[1][0] = Clamp(v, 0, 9999);
        self->stats[1][1] = Clamp(v, 0, 9999);
        self->stats[1][2] = Clamp(v, 0, 9999);
    }
    {
        s32 v = rec->stat2;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[2][0] = Clamp(v, 0, 9999);
        self->stats[2][1] = Clamp(v, 0, 9999);
        self->stats[2][2] = Clamp(v, 0, 9999);
    }
    {
        s32 v = rec->stat3;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[3][0] = Clamp(v, 0, 9999);
        self->stats[3][1] = Clamp(v, 0, 9999);
        self->stats[3][2] = Clamp(v, 0, 9999);
    }
    {
        s32 v = rec->stat4;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[4][0] = Clamp(v, 0, 9999);
        self->stats[4][1] = Clamp(v, 0, 9999);
        self->stats[4][2] = Clamp(v, 0, 9999);
    }
    {
        s32 v = rec->stat5;
        if (rank != 0) {
            v += v >> (3 - rank);
        }
        self->stats[5][0] = Clamp(v, 0, 9999);
        self->stats[5][1] = Clamp(v, 0, 9999);
        self->stats[5][2] = Clamp(v, 0, 9999);
    }
    {
        u8 element        = rec->element;
        self->baseElement = element;
        self->element     = element;
    }
    {
        s32 v           = rec->power;
        self->basePower = Clamp(v, 0, 100);
        self->power     = Clamp(v, 0, 100);
    }
    {
        s32 v               = rec->resist0;
        self->baseResist[0] = Clamp(v, -100, 100);
        self->resist[0]     = Clamp(v, -100, 100);
    }
    {
        s32 v               = rec->resist1;
        self->baseResist[1] = Clamp(v, -100, 100);
        self->resist[1]     = Clamp(v, -100, 100);
    }
    {
        s32 v               = rec->resist2;
        self->baseResist[2] = Clamp(v, -100, 100);
        self->resist[2]     = Clamp(v, -100, 100);
    }
    {
        s32 v               = rec->resist3;
        self->baseResist[3] = Clamp(v, -100, 100);
        self->resist[3]     = Clamp(v, -100, 100);
    }
    {
        s32 v               = rec->resist4;
        self->baseResist[4] = Clamp(v, -100, 100);
        self->resist[4]     = Clamp(v, -100, 100);
    }
    {
        s32 v               = rec->resist5;
        self->baseResist[5] = Clamp(v, -100, 100);
        self->resist[5]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard0;
        self->baseGuard[0] = Clamp(v, -100, 100);
        self->guard[0]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard1;
        self->baseGuard[1] = Clamp(v, -100, 100);
        self->guard[1]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard2;
        self->baseGuard[2] = Clamp(v, -100, 100);
        self->guard[2]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard3;
        self->baseGuard[3] = Clamp(v, -100, 100);
        self->guard[3]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard4;
        self->baseGuard[4] = Clamp(v, -100, 100);
        self->guard[4]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard5;
        self->baseGuard[5] = Clamp(v, -100, 100);
        self->guard[5]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard6;
        self->baseGuard[6] = Clamp(v, -100, 100);
        self->guard[6]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard7;
        self->baseGuard[7] = Clamp(v, -100, 100);
        self->guard[7]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard8;
        self->baseGuard[8] = Clamp(v, -100, 100);
        self->guard[8]     = Clamp(v, -100, 100);
    }
    {
        s32 v              = rec->guard9;
        self->baseGuard[9] = Clamp(v, -100, 100);
        self->guard[9]     = Clamp(v, -100, 100);
    }
    {
        s32 v             = rec->rate0;
        self->rates[0][0] = Clamp(v, 0, 255);
        self->rates[0][1] = Clamp(v, 0, 255);
        self->rates[0][2] = Clamp(v, 0, 255);
    }
    {
        s32 v             = rec->rate1;
        self->rates[1][0] = Clamp(v, 0, 255);
        self->rates[1][1] = Clamp(v, 0, 255);
        self->rates[1][2] = Clamp(v, 0, 255);
    }
    {
        s32 v             = rec->rate2;
        self->rates[2][0] = Clamp(v, 0, 255);
        self->rates[2][1] = Clamp(v, 0, 255);
        self->rates[2][2] = Clamp(v, 0, 255);
    }
    {
        s32 v         = rec->move;
        self->move[0] = Clamp(v, 0, 99);
        self->move[1] = Clamp(v, 0, 99);
        self->move[2] = Clamp(v, 0, 99);
    }
    {
        u8 v          = rec->jump;
        self->jump[0] = v;
        self->jump[1] = v;
        self->jump[2] = v;
    }
    {
        u8 v             = rec->unk_20_30;
        self->unk_0F0[0] = v;
        self->unk_0F0[1] = v;
        self->unk_0F0[2] = v;
    }
    {
        s32 n = rec->hits;
        u8 hits;
        if (n == 0) {
            n = 1;
        }
        hits           = n;
        self->baseHits = hits;
        self->hits     = hits;
    }
    {
        s32 on = rec->ranged != 0 ? 1 : 0;
        Unit_SetFlag(self, 0x80, on);
        Unit_SetFlag(self, 2, on);
    }
    self->unk_064 = Clamp(rec->unk_28_0, 0, 1000);
    self->unk_0F5 = rec->unk_28_26;
    Unit_SetArt(self, 0, rec->art0);
    Unit_SetArt(self, 1, rec->art1);
    Unit_SetArt(self, 2, rec->art2);
    Unit_SetArt(self, 3, rec->art3);
    self->equip[0] = rec->equip0;
    self->equip[1] = rec->equip1;
    self->equip[2] = rec->equip2;
    self->equip[3] = rec->equip3;
    self->equip[4] = rec->equip4;
    self->equip[5] = rec->equip5;
    self->unk_074  = rec->unk_10_20;
    self->job      = rec->job;
    self->unk_078  = rec->unk_04_24;
    self->unk_105  = rec->unk_44_18;
    self->unk_106  = rec->unk_0C_31;
    self->unk_107  = rec->unk_28_31;
    self->unk_108  = rec->unk_40_30;
    self->unk_109  = rec->unk_10_30;
    self->unk_10E  = rec->unk_14_28;
    self->unk_10F  = rec->unk_08_31 + 1;
    self->unk_110  = rec->unk_18_28;
    self->level    = rec->level;
    self->unk_0F4  = 0;
    self->unk_118  = 1;
    self->unk_0F6  = 100;
    {
        s32 m = rec->mask & 0x3FFFFF;
        if (known) {
            m |= old;
        }
        self->mask = m;
    }
    if (known) {
        Bits_Copy(self->skills, skills, 5);
    }
    Bits_Set(self->skills, rec->skill0);
    Bits_Set(self->skills, rec->skill1);
    Bits_Set(self->skills, rec->skill2);
    Bits_Set(self->skills, rec->skill3);
    if (known) {
        Bits_Copy(self->arts, arts, 3);
    }
    Bits_Set(self->arts, rec->art0);
    Bits_Set(self->arts, rec->art1);
    Bits_Set(self->arts, rec->art2);
    Bits_Set(self->arts, rec->art3);
    {
        s32 points = rec->points;
        if (bonus != 0) {
            s32 job = Unit_GetJob(self);
            if (job != 0) {
                points = bonus + (points - data_020a15b4[job - 1].points);
            }
        }
        if (points > 99) {
            points = 99;
        }
        self->bonus  = bonus;
        self->points = points;
    }
    if (known) {
        func_020693d4(self, 1);
    }
}
