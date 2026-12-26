/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x70];
    /* 0x074 */ u16 kind;
    /* 0x076 */ u8 unk_076[0x8E];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105[0x43];
} Unit;

typedef struct UnitSave {
    u8 unk_000[0x144];
} UnitSave;

typedef struct Party {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ u8 unk_14[0x30];
    /* 0x44 */ u8 members[4];
    /* 0x48 */ u8 unk_48;
    /* 0x49 */ u8 unk_49;
    /* 0x4A */ u8 unk_4A[2];
    /* 0x4C */ u8 unk_4C;
    /* 0x4D */ u8 unk_4D[7];
    /* 0x54 */ u8 unk_54;
    /* 0x55 */ u8 unk_55[3];
} Party;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x28];
    /* 0x028 */ s32 unk_28;
    /* 0x02C */ s32 unk_2C;
    /* 0x030 */ s32 unk_30;
    /* 0x034 */ s32 unk_34;
    /* 0x038 */ u8 unk_38[0x3C8];
    /* 0x400 */ u8 flags;
    /* 0x401 */ u8 unk_401[0x5F];
} Game;

typedef struct Inventory {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ u8 items[0x200];
} Inventory;

typedef struct World {
    /* 0x0000 */ s32 unk_0000[2];
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit enemies[20];
    /* 0x3D88 */ u8 unk_3D88;
    /* 0x3D8C */ Party party;
    /* 0x3DE4 */ u8 unk_3DE4[0xC];
    /* 0x3DF0 */ Inventory inventory;
    /* 0x4000 */ Game game;
} World;

typedef struct Slot {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ u8 members[4];
    /* 0x14 */ u8 levels[4];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ u16 unk_1C;
    /* 0x1E */ u16 unk_1E;
    /* 0x20 */ u8 unk_20;
    /* 0x21 */ u8 unk_21;
    /* 0x22 */ u8 unk_22;
    /* 0x23 */ u8 unk_23;
    /* 0x24 */ u8 unk_24;
    /* 0x25 */ u8 unk_25;
    /* 0x26 */ u8 unk_26;
    /* 0x27 */ u8 unk_27;
    /* 0x28 */ u8 unk_28;
} Slot;

typedef struct SaveFile {
    /* 0x0000 */ Slot slot;
    /* 0x002C */ UnitSave units[28];
    /* 0x239C */ UnitSave enemies[20];
    /* 0x3CEC */ u8 party[0x60];
    /* 0x3D4C */ u8 items[0x200];
    /* 0x3F4C */ u8 game[0x460];
    /* 0x43AC */ u8 sums[0x43A];
} SaveFile;

typedef struct Self {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ int index;
    /* 0x28 */ u8 unk_28[8];
    /* 0x30 */ SaveFile *file;
    /* 0x34 */ u8 unk_34[8];
    /* 0x3C */ Slot *slots;
} Self;

extern "C" {
void *func_02010194(void *dst, const void *src, u32 size);
void *func_020101b4(void *dst, int value, u32 size);
void func_ov006_020ed0ec(void *unused, u8 *src, int size, u32 count);
extern World data_020b8c00;

static inline Unit *GetUnit(u8 id) {
    return &data_020b8c00.units[id - 1];
}

static inline Unit *GetEnemy(u8 id) {
    return &data_020b8c00.enemies[id - 1];
}

static inline void WriteSums(Self *self, u8 *data, u32 size) {
    func_ov006_020ed0ec(self, data, size, size >> 4);
}

static inline void SetMembers(Slot *slot) {
    const u8 *mode;
    Unit *unit;
    u8 i;
    s32 kind;

    mode = &data_020b8c00.party.unk_49;

    for (i = 0; i < 4; i++) {
        unit = &data_020b8c00.enemies[(u8) (i + 1) - 1];
        if (unit->flags & 1) {
            kind = unit->kind;
            if ((s32) *mode > 0) {
                if (kind >= 0x37) {
                    kind -= 0x36;
                }
            } else if (kind == 0x53) {
                kind = 2;
            }
            slot->members[i] = kind;
            slot->levels[i]  = unit->level;
        }
    }
}

/* Fills the save file of the current slot. */
void func_ov006_020ecd48(Self *self) {
    Slot *slot;

    func_020101b4(self->file, 0, 0x47E6);
    slot         = &self->slots[self->index];
    slot->unk_21 = data_020b8c00.party.unk_48;
    slot->unk_24 = data_020b8c00.game.unk_34;
    slot->unk_18 = data_020b8c00.party.unk_4C;
    slot->unk_20 = data_020b8c00.unk_3D88;
    slot->unk_22 = data_020b8c00.party.unk_49;
    slot->unk_0C = data_020b8c00.party.unk_04;
    slot->unk_1C = data_020b8c00.party.unk_10 >> 12;
    slot->unk_1E = data_020b8c00.party.unk_0C >> 12;
    slot->unk_08 = 2;
    slot->unk_25 = self->index;
    slot->unk_26 = data_020b8c00.game.unk_28;
    slot->unk_23 = data_020b8c00.game.unk_2C;
    slot->unk_00 = 1;
    slot->unk_04 = 0;
    slot->unk_27 = data_020b8c00.party.unk_54;
    if (!(data_020b8c00.game.flags & 2)) {
        slot->unk_1E = 0;
        slot->unk_1C = slot->unk_1E;
    }
    if ((s32) data_020b8c00.party.unk_48 > 1) {
        slot->unk_27 = 1;
    }
    if ((s32) data_020b8c00.party.unk_49 > 1) {
        slot->unk_28 = 1;
    }
    if (slot->unk_18 > 99) {
        slot->unk_18 = 99;
    }
    if (slot->unk_1C > 999) {
        slot->unk_1C = 999;
    }
    if (slot->unk_1E > 999) {
        slot->unk_1E = 999;
    }
    SetMembers(slot);
    if (data_020b8c00.party.unk_54 != 0) {
        for (u8 i = 0; i < 4; i++) {
            slot->members[i] = 0;
        }
        slot->unk_26 = 0;
        if ((s32) data_020b8c00.party.unk_49 > 0) {
            slot->unk_28 = 1;
        } else {
            slot->levels[0]  = 1;
            slot->members[0] = 1;
            slot->unk_27     = 1;
        }
    }
    func_02010194(&self->file->slot, &self->slots[self->index], sizeof(Slot));
    {
        u8 id         = 1;
        UnitSave *dst = self->file->units;
        u8 i;

        for (i = 0; i < 28; i++) {
            func_02010194(dst, GetUnit(id), sizeof(UnitSave));
            dst++;
            id++;
        }
    }
    {
        u8 id         = 1;
        UnitSave *dst = self->file->enemies;
        u8 i;

        for (i = 0; i < 20; i++) {
            func_02010194(dst, GetEnemy(id), sizeof(UnitSave));
            dst++;
            id++;
        }
    }
    func_02010194(self->file->party, &data_020b8c00.party.unk_04, 0x60);
    func_02010194(self->file->items, data_020b8c00.inventory.items, 0x200);
    func_02010194(self->file->game, &data_020b8c00.game, 0x460);
    WriteSums(self, (u8 *) self->file, 0x43AC);
}
}
