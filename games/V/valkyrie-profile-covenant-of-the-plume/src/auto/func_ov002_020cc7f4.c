/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 base;
    u16 value;
    u16 unk_04;
} Param16;

typedef struct {
    u8 base;
    u8 value;
    u8 unk_02;
} Param8;

typedef struct {
    u32 flags;
    u8 unk_04[0x3E];
    Param16 params[6]; /* 0x42 */
    u8 unk_66[0x2B];
    Param8 rates[3]; /* 0x91 */
} Stat;

typedef struct {
    u8 unk_00[0x1D2];
    s16 unk_1D2;
    s16 unk_1D4;
} Unit;

typedef struct {
    u8 unk_00[8];
    Stat *stat;
    u8 unk_0C[4];
    Unit *unit;
    u8 unk_14[0x44];
    int paramRates[6]; /* 0x58 */
    int rateRates[3];  /* 0x70 */
    u8 strong;         /* 0x7C */
    u8 unk_7D[3];
} Entry;

typedef struct {
    u8 unk_00[0x14];
    s8 unk_14;
    s8 unk_15;
    u8 unk_16[0xA];
} Slot;

typedef struct {
    u8 unk_00[0x2C];
    Slot allies[4];
    Slot enemies[8];
} Panel;

typedef struct {
    u8 unk_00[0x5C];
    Panel *panel; /* 0x5C */
    u8 unk_60[0x20D];
    u8 allyCount;  /* 0x26D */
    u8 enemyCount; /* 0x26E */
    u8 unk_26F[0x25];
    Entry allies[5];  /* 0x294 */
    Entry enemies[8]; /* 0x514 */
} Battle;

int func_02000fd0(int num, int den);

static inline int Clamp(int value, int max) {
    if (value < 0) {
        value = 0;
    } else if (value > max) {
        value = max;
    }
    return value;
}

static inline Slot *Panel_GetSlot(Panel *panel, int side, u16 index) {
    Slot *slots;

    if (side == 1) {
        slots = panel->allies;
    } else {
        slots = panel->enemies;
    }
    return slots + index;
}

void func_ov002_020cc7f4(Battle *self, int side, int scaled) {
    int count;
    Entry *entries;
    int i;

    if (side == 1) {
        count   = self->allyCount;
        entries = self->allies;
    } else {
        count   = self->enemyCount;
        entries = self->enemies;
    }
    for (i = 0; i < count; i++) {
        if (scaled == 0) {
            Stat *stat = entries[i].stat;

            stat->params[0].value = Clamp(stat->params[0].base, 9999);
            stat->params[1].value = Clamp(stat->params[1].base, 9999);
            stat->params[2].value = Clamp(stat->params[2].base, 9999);
            stat->params[3].value = Clamp(stat->params[3].base, 9999);
            stat->params[4].value = Clamp(stat->params[4].base, 9999);
            stat->params[5].value = Clamp(stat->params[5].base, 9999);
            stat->rates[0].value  = Clamp(stat->rates[0].base, 0xFF);
            stat->rates[1].value  = Clamp(stat->rates[1].base, 0xFF);
            stat->rates[2].value  = Clamp(stat->rates[2].base, 0xFF);
            stat->flags &= ~0x10;
        } else {
            Stat *stat = entries[i].stat;

            stat->params[0].value = Clamp(func_02000fd0(stat->params[0].base * entries[i].paramRates[0], 100), 9999);
            stat->params[1].value = Clamp(func_02000fd0(stat->params[1].base * entries[i].paramRates[1], 100), 9999);
            stat->params[2].value = Clamp(func_02000fd0(stat->params[2].base * entries[i].paramRates[2], 100), 9999);
            stat->params[3].value = Clamp(func_02000fd0(stat->params[3].base * entries[i].paramRates[3], 100), 9999);
            stat->params[4].value = Clamp(func_02000fd0(stat->params[4].base * entries[i].paramRates[4], 100), 9999);
            stat->params[5].value = Clamp(func_02000fd0(stat->params[5].base * entries[i].paramRates[5], 100), 9999);
            stat->rates[0].value  = Clamp(func_02000fd0(stat->rates[0].base * entries[i].rateRates[0], 100), 0xFF);
            stat->rates[1].value  = Clamp(func_02000fd0(stat->rates[1].base * entries[i].rateRates[1], 100), 0xFF);
            stat->rates[2].value  = Clamp(func_02000fd0(stat->rates[2].base * entries[i].rateRates[2], 100), 0xFF);
            if (entries[i].strong != 0) {
                stat->flags |= 0x10;
            } else {
                stat->flags &= ~0x10;
            }
            entries[i].unit->unk_1D2 = Panel_GetSlot(self->panel, side, i)->unk_14;
            entries[i].unit->unk_1D4 = Panel_GetSlot(self->panel, side, i)->unk_15;
        }
    }
}
