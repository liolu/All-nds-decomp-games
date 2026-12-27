/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x000 */ u8 unk_000[0x104];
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
void func_0200713c(const void *src, void *dst, u32 size);
extern World data_020b8c00;

static inline Unit *GetUnit(u8 id) {
    return &data_020b8c00.units[id - 1];
}

static inline Unit *GetEnemy(u8 id) {
    return &data_020b8c00.enemies[id - 1];
}

/* Restores the game state from the loaded file. */
void func_ov008_020c52c8(Self *self) {
    {
        u8 id         = 1;
        UnitSave *src = self->file->units;
        u8 i;

        for (i = 0; i < 28; i++) {
            func_0200713c(src, GetUnit(id), sizeof(UnitSave));
            src++;
            id++;
        }
    }
    {
        u8 id         = 1;
        UnitSave *src = self->file->enemies;
        u8 i;

        for (i = 0; i < 20; i++) {
            func_0200713c(src, GetEnemy(id), sizeof(UnitSave));
            src++;
            id++;
        }
    }
    func_0200713c(self->file->party, &data_020b8c00.party.unk_04, 0x60);
    func_0200713c(self->file->items, data_020b8c00.inventory.items, 0x200);
    func_0200713c(self->file->game, &data_020b8c00.game, 0x460);
}
}
