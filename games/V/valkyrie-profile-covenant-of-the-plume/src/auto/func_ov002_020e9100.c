/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 v[8];
} Bonus;

typedef struct {
    u8 pad00[0x68];
    u16 skills[6];
    u8 pad74[0x9E];
    u8 side;
} Param;

typedef struct {
    u8 pad00[2];
    u8 id;
    u8 item;
    u8 used;
    u8 slot;
    u8 kind;
    u8 pad07;
    u8 *items;
    Bonus *bonus;
    Param *param;
    s8 unk_14;
    s8 power;
    s8 rate;
    u8 unk_17;
    u8 pad18[4];
    s8 chance[4];
} Entry;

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
    s8 unk_C;
    s8 rate;
    u8 padE[2];
} Info;

typedef struct {
    u8 pad00[0x10];
    Info info[1];
} Table;

typedef struct {
    u8 pad00[0x14];
    u8 used[4];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 rate;
    u8 pad20[8];
    Table *table;
} Self;

typedef struct {
    u8 id;
    u8 pad01[3];
    s32 kind;
    u16 flags;
    u16 bit;
} Effect;

typedef struct {
    s32 slot;
    s32 effect;
} Candidate;

typedef struct {
    s32 v[5];
} Five;

typedef struct {
    Candidate v[5];
} CandList;

typedef struct {
    u8 pad00[0x66];
    u16 flags;
    u8 pad68[0xE0];
} Member;

typedef struct {
    u8 pad0000[0x3DD0];
    u8 party[4];
} Save;

typedef struct {
    u8 pad000[0xA60];
    void *battle;
} Game;

s32 func_ov002_020cd160(void *battle);
s32 func_ov002_020ddc08(u8 max);
void func_ov002_020e9798(Self *self, const Effect *effect, Entry *target);
extern Game data_020bcc00;
extern Save data_020b8c00;
extern Member data_020bafe8[];
extern const Effect data_ov002_020f20ac[];

static inline void AddBonus(Entry *entry, const Info *info) {
    entry->bonus->v[0] += info->atk;
    entry->bonus->v[1] += info->unk_3;
    entry->bonus->v[2] += info->unk_4;
    entry->bonus->v[3] += info->unk_5;
    entry->bonus->v[4] += info->unk_2;
    entry->bonus->v[5] += info->unk_6;
}

static inline Member *GetMember(u8 id) {
    return (Member *) ((id - 1) * 0x148 + (s32) data_020bafe8);
}

static inline s32 CountParty(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (data_020b8c00.party[i] != 0) {
            Member *member = GetMember(i + 1);
            if (member != 0 && (member->flags & 1)) {
                count++;
            }
        }
    }
    return count;
}

static inline void PushCandidate(CandList *list, s32 n, s32 slot, s32 effect) {
    Candidate *c = (Candidate *) list;

    c[n].slot   = slot;
    c[n].effect = effect;
}

static inline void Clear(Five *five) {
    s32 *p = (s32 *) five;

    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
}

static inline s32 HasSkill(Param *param, s32 id) {
    s32 found = 0;
    s32 i;

    for (i = 0; i <= 5; i++) {
        if (param->skills[i] == id) {
            found = 1;
        }
    }
    return found;
}

s32 func_ov002_020e9100(Self *self, Entry *entry, u8 side) {
    u8 ok = 0;
    s32 i2;
    s32 count;
    s32 i3;
    int i;
    int j;
    s32 rate;
    int miss;
    s32 num;
    CandList cands;
    Five picks;
    Five rates;

    if (func_ov002_020cd160(data_020bcc00.battle) == 0 && entry->used == 0) {
        count = 0;

        for (i = 0; i < 5; i++) {
            for (j = 0; j < 8; j++) {
                if (entry->items[i] == data_ov002_020f20ac[j].id && !(self->used[side] & data_ov002_020f20ac[j].bit)) {
                    PushCandidate(&cands, count, i, j);
                    count++;
                    func_ov002_020ddc08(100);
                }
            }
        }
        if (count > 0) {
            num = 0;

            Clear(&rates);
            Clear(&picks);
            for (i2 = 0; i2 < count; i2++) {
                Info *info = &self->table->info[data_ov002_020f20ac[cands.v[i2].effect].id - 1];
                if (entry->param->side == 2) {
                    rate = entry->chance[cands.v[i2].slot];
                } else {
                    rate = self->rate + (entry->rate + info->rate);
                }
                rates.v[i2] = rate;
            }
            for (i3 = 0; i3 < count; i3++) {
                miss = 100 - rates.v[i3];
                if (miss < 0) {
                    miss = 0;
                }
                if (func_ov002_020ddc08(100) > miss) {
                    picks.v[num] = i3;
                    num++;
                }
            }
            if (num != 0) {
                s32 pick  = picks.v[func_ov002_020ddc08(num)];
                s32 index = cands.v[pick].effect;

                ok = 1;
                if (data_ov002_020f20ac[index].id == 9) {
                    if (CountParty() == 0) {
                        ok = 0;
                    }
                }
                if (ok == 1) {
                    Info *info;
                    s32 slot;

                    func_ov002_020e9798(self, &data_ov002_020f20ac[index], entry);
                    slot          = cands.v[pick].slot;
                    entry->item   = entry->items[slot];
                    entry->slot   = slot;
                    entry->used   = 1;
                    entry->unk_17 = 0;
                    self->used[side] |= data_ov002_020f20ac[cands.v[pick].effect].bit;
                    info = &self->table->info[entry->item - 1];
                    if (entry->item != 16 && entry->item != 9) {
                        AddBonus(entry, info);
                    }
                    if (data_ov002_020f20ac[index].flags & 1) {
                        entry->power += info->power;
                    }
                    if (entry->item == 9) {
                        s32 n = CountParty();
                        for (i = 0; i < n; i++) {
                            AddBonus(entry, info);
                        }
                    }
                }
            }
        }
    }
    if (HasSkill(entry->param, 0xB7) == 1) {
        self->unk_1C = 0x78;
    }
    return ok;
}
