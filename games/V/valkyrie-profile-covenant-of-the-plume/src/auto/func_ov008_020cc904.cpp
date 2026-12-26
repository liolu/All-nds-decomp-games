/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct UnitData {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0xE8 - 4];
    /* 0x0E8 */ u8 unk_E8;
    /* 0x0E9 */ u8 unk_E9;
    /* 0x0EA */ u8 unk_EA[0xF7 - 0xEA];
    /* 0x0F7 */ u8 skills[5];
    /* 0x0FC */ u8 arts[0x119 - 0xFC];
    /* 0x119 */ u8 unk_119;
    /* 0x11A */ u8 unk_11A[0x144 - 0x11A];
};

struct Unit : public UnitData {
    /* 0x144 */ s32 unk_144;
};

struct PartyData {
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ u32 money;
    /* 0x0C */ u8 unk_0C[0x44 - 0xC];
    /* 0x44 */ u8 members[4];
    /* 0x48 */ u8 unk_48;
    /* 0x49 */ u8 unk_49;
    /* 0x4A */ u8 unk_4A[8];
    /* 0x52 */ u8 unk_52;
    /* 0x53 */ u8 unk_53;
    /* 0x54 */ u8 cleared;
    /* 0x55 */ u8 unk_55[0x64 - 0x55];
};

extern "C" int data_020a88ec[];

struct Party {
    /* 0x00 */ void *vtable;
    /* 0x04 */ PartyData data;

    Party() {
        vtable = data_020a88ec;
    }
};

struct Inventory {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ u8 items[0x200];
};

template <int N> struct BitArray {
    u8 bits[N];
    int test(int id) const {
        int index = id - 1;
        u8 bit    = 1 << (index & 7);
        u8 byte   = bits[index >> 3];
        return byte & bit;
    }
    void set(int id) {
        int index = id - 1;
        u8 bit    = 1 << (index & 7);
        bits[index >> 3] |= bit;
    }
};

struct Game {
    /* 0x000 */ u8 unk_000[0x400];
    /* 0x400 */ BitArray<0x60> flags;
};

struct Team {
    u8 unk_000[0x194];
};

struct Options {
    /* 0x000 */ u8 unk_000[0x253];
    /* 0x253 */ u8 mode;
    /* 0x254 */ u8 unk_254[4];
};

struct Pad {
    /* 0x00 */ u16 unk_00;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ u16 unk_04;
    /* 0x06 */ u16 unk_06;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 unk_0A;
    /* 0x0C */ u16 unk_0C;
    /* 0x0E */ u16 unk_0E;
    /* 0x10 */ u16 unk_10;
    /* 0x12 */ u16 unk_12;
    /* 0x14 */ u16 unk_14;
    /* 0x16 */ u16 unk_16;
    /* 0x18 */ u16 unk_18;
    /* 0x1A */ u16 unk_1A;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 unk_1E;
};

struct Card;

struct Battle {
    u8 pad_00[0x4C];
    /* 0x4C */ Card *card;
};

struct World {
    /* 0x0000 */ s32 unk_0000[2];
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit enemies[20];
    /* 0x3D88 */ u8 unk_3D88[2];
    /* 0x3D8A */ u8 cursors;
    /* 0x3D8B */ u8 unk_3D8B;
    /* 0x3D8C */ Party party;
    /* 0x3DF0 */ Inventory inventory;
    /* 0x4000 */ Game game;
    /* 0x4460 */ Team teams[2];
    /* 0x4788 */ u16 unk_4788;
    /* 0x478A */ u16 unk_478A;
    /* 0x478C */ u8 unk_478C[4];
    /* 0x4790 */ u8 unk_4790[11];
    /* 0x479B */ u8 unk_479B[13];
    /* 0x47A8 */ Options options;
    /* 0x4A00 */ Pad pad;
    /* 0x4A20 */ u8 pad_4A20[0x40];
    /* 0x4A60 */ Battle *battle;
};

struct ItemInfo {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u32 unk_30_0 : 28;
    u32 keep : 1;
    u32 unk_30_29 : 3;
};

struct Entry {
    /* 0x00 */ u8 unk_00[0x22];
    /* 0x22 */ u8 unk_22;
    /* 0x23 */ u8 unk_23[9];
};

struct Card {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Entry *entries;
};

struct Self {
    /* 0x00 */ u8 unk_00[0xD];
    /* 0x0D */ s8 cursor;
    /* 0x0E */ u8 unk_0E[0x20 - 0xE];
    /* 0x20 */ s32 state;
    /* 0x24 */ u8 unk_24[2];
    /* 0x26 */ s8 unk_26;
    /* 0x27 */ s8 unk_27;
};

extern "C" {
extern World data_020b8c00;
extern const ItemInfo data_020a210c[];
void func_02007120(u32 value, void *dst, u32 size);
void func_0200713c(const void *src, void *dst, u32 size);
void func_0206aa44(Unit *unit, int id, int seen);
void func_0206aa94(Unit *unit, int id, int seen);
s32 func_0206b0c0(Inventory *inventory, s32 item, s32 count, s32 kind);
void func_ov008_020c52a4(Card *card);
void func_ov008_020c52c8(Card *card);
void func_ov008_020cc904(Self *self);
}

static inline Unit *getUnit(u8 id) {
    return &data_020b8c00.units[id - 1];
}

static inline s32 getCount(const Inventory *inventory, u16 item) {
    return inventory->items[item - 1] & ~0x80;
}

static inline s32 hasBit(const u8 *bits, s32 id) {
    int index = id - 1;
    return (1 << (index & 7)) & bits[index >> 3];
}

static inline s32 minS32(s32 a, s32 b) {
    return a < b ? a : b;
}

static inline u32 minU32(u32 a, u32 b) {
    return a < b ? a : b;
}

static inline void resetWorld(void) {
    for (s32 i = 0; i < 28; i++) {
        func_02007120(0, &data_020b8c00.units[i], sizeof(UnitData));
    }
    for (s32 i = 0; i < 20; i++) {
        func_02007120(0, &data_020b8c00.enemies[i], sizeof(UnitData));
    }
    func_02007120(0, &data_020b8c00.party.data, sizeof(PartyData));
    func_02007120(0, data_020b8c00.inventory.items, sizeof(data_020b8c00.inventory.items));
    func_02007120(0, &data_020b8c00.game, sizeof(Game));
    for (s32 i = 0; i < 2; i++) {
        func_02007120(0, &data_020b8c00.teams[i], sizeof(Team));
    }
    for (s32 i = 0; i < 4; i++) {
        data_020b8c00.unk_478C[i] = 0;
    }
    for (s32 i = 0; i < 11; i++) {
        data_020b8c00.unk_4790[i] = 0;
    }
    data_020b8c00.unk_4788 = data_020b8c00.unk_478A = 0;
    data_020b8c00.unk_479B[0]                       = 0;
    data_020b8c00.unk_479B[1]                       = 0;
    data_020b8c00.unk_479B[2]                       = 0;
    data_020b8c00.unk_479B[3]                       = 0;
    data_020b8c00.unk_479B[4]                       = 0;
    data_020b8c00.unk_479B[5]                       = 3;
    data_020b8c00.unk_479B[6]                       = 0;
    data_020b8c00.unk_479B[7]                       = 1;
    data_020b8c00.unk_479B[8]                       = 1;
    data_020b8c00.unk_479B[9]                       = 0;
    data_020b8c00.unk_479B[10]                      = 0;
    data_020b8c00.unk_479B[11]                      = 1;
    data_020b8c00.unk_479B[12]                      = 0;
    func_02007120(0, &data_020b8c00.options, sizeof(Options));
    data_020b8c00.pad.unk_00 = data_020b8c00.pad.unk_02 = data_020b8c00.pad.unk_06 = data_020b8c00.pad.unk_08 =
        data_020b8c00.pad.unk_0A = data_020b8c00.pad.unk_0C = data_020b8c00.pad.unk_0E = data_020b8c00.pad.unk_10 = 0;
    data_020b8c00.pad.unk_12                                                                                      = 0;
    data_020b8c00.pad.unk_14                                                                                      = 0;
    data_020b8c00.pad.unk_16                                                                                      = 0;
    data_020b8c00.pad.unk_18                                                                                      = 0;
    data_020b8c00.pad.unk_1A                                                                                      = 0;
    data_020b8c00.pad.unk_1C                                                                                      = 0;
    data_020b8c00.pad.unk_1E                                                                                      = 0;
}

/* Starts a new game that keeps a part of the finished one. */
void func_ov008_020cc904(Self *self) {
    Unit units[28];
    Party oldParty;
    Inventory oldInventory;
    Game oldGame;
    Inventory *inventory = &data_020b8c00.inventory;
    Game *const game     = &data_020b8c00.game;
    u8 id2;
    s32 clears48;
    s32 clears49;
    u16 flag;
    u8 member;
    u8 i1;
    Unit *unit1;
    u8 art;
    u16 item;
    u8 skill;
    Card *card;
    u8 id0;
    u8 id1;
    Party *party;
    u8 i0;
    Entry *entry;
    Unit *unit2;
    Unit *old;

    party = &data_020b8c00.party;
    card  = data_020b8c00.battle->card;
    entry = &card->entries[self->cursor];

    func_ov008_020c52c8(card);
    func_ov008_020c52a4(card);
    self->state           = 1;
    data_020b8c00.cursors = ((self->unk_27 + 1) << 4) | (self->unk_26 + 1);
    if (party->data.cleared == 0) {
        return;
    }
    for (i0 = 0, id0 = 1; i0 < 28; id0++, i0++) {
        func_0200713c(getUnit(id0), &units[i0], sizeof(UnitData));
    }
    func_0200713c(inventory->items, oldInventory.items, sizeof(inventory->items));
    func_0200713c(&party->data, &oldParty.data, sizeof(PartyData));
    func_0200713c(game, &oldGame, sizeof(Game));
    clears48 = oldParty.data.unk_48;
    clears49 = oldParty.data.unk_49;
    resetWorld();
    data_020b8c00.party.data.unk_52 = 1;
    for (item = 1; item <= 0x1FF; item++) {
        u32 keep  = data_020a210c[item - 1].keep;
        s32 count = getCount(&oldInventory, item);
        if (keep && count > 0) {
            func_0206b0c0(inventory, item, count, 1);
        }
    }
    for (flag = 0xC9; flag < 0xEC; flag++) {
        if (oldGame.flags.test(flag)) {
            game->flags.set(flag);
        }
    }
    party->data.unk_04 = oldParty.data.unk_04;
    if (entry->unk_22 != 0) {
        unit1 = units;
        id1   = 1;
        for (; id1 <= 28; id1++, unit1++) {
            func_0200713c(unit1, getUnit(id1), sizeof(UnitData));
        }
        for (i1 = 0; i1 < 4; i1++) {
            member = oldParty.data.members[i1];
            if (member != 0) {
                party->data.members[i1] = member;
            }
        }
        party->data.money  = minU32(oldParty.data.money, 99999999);
        party->data.unk_49 = minS32(clears49 + 1, 99);
    } else {
        old = units;
        id2 = 1;
        for (; id2 <= 28; id2++, old++) {
            unit2 = &data_020b8c00.units[id2 - 1];
            for (skill = 1; skill <= 33; skill++) {
                if (hasBit(old->skills, skill)) {
                    func_0206aa44(unit2, skill, 1);
                }
            }
            for (art = 1; art <= 24; art++) {
                if (hasBit(old->arts, art)) {
                    func_0206aa94(unit2, art, 1);
                }
            }
            if ((old->flags & 1) || old->unk_119 != 0) {
                unit2->unk_E8 = old->unk_E9;
            } else {
                unit2->unk_E8 = old->unk_E8;
            }
        }
        party->data.unk_48 = minS32(clears48 + 1, 99);
    }
    data_020b8c00.options.mode = 4;
    self->state                = 2;
}
