/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 v[8];
} Bonus;

typedef struct {
    u8 pad00[2];
    u8 id;
    u8 pad03[3];
    u8 kind;
    u8 pad07[5];
    Bonus *bonus;
    s8 pad10[4];
    s8 unk_14;
    s8 pad15;
    s8 unk_16;
    u8 pad17[9];
} Slot;

typedef struct {
    s8 pad0;
    s8 atk;
    s8 unk_2;
    s8 unk_3;
    s8 unk_4;
    s8 unk_5;
    s8 unk_6;
    s8 pad7;
    s8 unk_8;
    s8 unk_9;
    s8 power;
    s8 extra;
    u8 padC[4];
} Info;

typedef struct {
    u8 pad00[0x10];
    Info info[1];
} Table;

typedef struct {
    u8 pad00[0xC];
    s32 side;
    u8 pad10[8];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    u8 pad20[8];
    Table *table;
    Slot allies[4];
    Slot enemies[5];
} Self;

typedef struct {
    u8 id;
    u8 pad01[3];
    s32 kind;
    u16 flags;
} Effect;

typedef struct {
    u8 pad000[0x170];
    u16 flags;
    u8 pad172[8];
    u8 unk_17A;
} Unit;

typedef struct {
    u8 pad000[0xC6];
    u16 flags;
    u8 pad0C8[0x48];
    Unit *units[24];
    u8 pad170[0xFD];
    u8 allyCount;
    u8 enemyCount;
} Battle;

typedef struct {
    u8 pad000[0xA60];
    Battle *battle;
} Game;

typedef struct {
    u8 kind;
    u8 stat;
} Match;

extern Game data_020bcc00;
extern Battle *data_020bd660;
extern const Match data_ov002_020f2004[];

static inline void AddBonus(Slot *slot, const Info *info) {
    slot->bonus->v[0] += info->atk;
    slot->bonus->v[1] += info->unk_3;
    slot->bonus->v[2] += info->unk_4;
    slot->bonus->v[3] += info->unk_5;
    slot->bonus->v[4] += info->unk_2;
    slot->bonus->v[5] += info->unk_6;
}

static inline void AddStat(Slot *slot, u8 stat, s32 n) {
    switch (stat) {
        case 0:
            slot->bonus->v[0] += n;
            break;
        case 4:
            slot->bonus->v[4] += n;
            break;
        case 6:
            slot->bonus->v[7] += n;
            break;
    }
}

void func_ov002_020e9798(Self *self, Effect *effect, Slot *target) {
    Info *info = &self->table->info[effect->id - 1];

    if (effect->kind == 5) {
        data_020bd660->flags |= effect->flags;
        self->unk_18 += info->unk_8;
        self->unk_1A += info->unk_9;
        if (effect->id == 0x10) {
            s32 count;
            Slot *slot;
            s32 i;

            if (self->side == 1) {
                count = data_020bd660->allyCount;
                slot  = self->allies;
            } else {
                slot  = self->enemies;
                count = data_020bd660->enemyCount;
            }
            for (i = 0; i < count; i++, slot++) {
                AddBonus(slot, info);
            }
        } else if (target != 0) {
            AddBonus(target, info);
        }
    }
    if (effect->kind == 4) {
        s32 index = effect->id - 0x11;
        s32 i;
        s32 count = data_020bd660->allyCount;

        for (i = 0; i < count; i++) {
            Slot *slot = &self->allies[i];

            if (data_020bd660->units[slot->id - 1]->unk_17A != 0) {
                AddBonus(slot, info);
                if (slot->kind == data_ov002_020f2004[index].kind) {
                    AddStat(slot, data_ov002_020f2004[index].stat, info->extra);
                }
                if (effect->flags & 0x10) {
                    slot->unk_16 += info->power;
                }
                if (effect->flags & 8) {
                    slot->unk_14 += info->power;
                }
                if (effect->flags & 0x10) {
                    self->unk_1E = info->power;
                }
                if (effect->flags & 0x40) {
                    slot->bonus->v[7] += info->power;
                }
            }
        }
    }
    if (effect->kind == 1) {
        Unit *unit = data_020bcc00.battle->units[target->id - 1];

        if (unit != 0) {
            unit->flags |= effect->flags;
        }
    }
}
