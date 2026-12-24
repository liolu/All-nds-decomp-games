/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u32 unk_10_0 : 20;
    u32 id : 10;
    u32 unk_10_30 : 2;
    /* 0x14 */ u8 unk_14[0x14];
    /* 0x28 */ u32 unk_28_0 : 10;
    u32 unit : 9;
    u32 unk_28_19 : 13;
    /* 0x2C */ u8 unk_2C[0x1C];
} Entry;

typedef struct {
    /* 0x00 */ int unk_00[5];
    /* 0x14 */ Entry *entries;
    /* 0x18 */ int unk_18[10];
    /* 0x40 */ const s8 *pc;
} Script;

typedef struct {
    /* 0x000 */ int flags;
    /* 0x004 */ int teamMask;
    /* 0x008 */ u8 unk_08[0x14];
    /* 0x01C */ int unk_1C;
    /* 0x020 */ u8 unk_20[0x54];
    /* 0x074 */ u16 entryId;
    /* 0x076 */ u8 unk_76[2];
    /* 0x078 */ u16 job;
    /* 0x07A */ u8 unk_7A[0x7C];
    /* 0x0F6 */ u8 health;
    /* 0x0F7 */ u8 unk_F7[0x13];
    /* 0x10A */ u8 move;
    /* 0x10B */ u8 jump;
    /* 0x10C */ u8 fall;
    /* 0x10D */ u8 linkedUnit;
    /* 0x10E */ u8 unk_10E[3];
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112;
    /* 0x113 */ u8 unk_113;
    /* 0x114 */ u8 unk_114;
    /* 0x115 */ u8 unk_115;
    /* 0x116 */ u8 cellX;
    /* 0x117 */ u8 cellY;
    /* 0x118 */ u8 unk_118;
    /* 0x119 */ u8 unk_119;
    /* 0x11A */ u8 unk_11A[0x14];
    /* 0x12E */ u8 unk_12E;
    /* 0x12F */ u8 unk_12F;
    /* 0x130 */ u8 unk_130;
    /* 0x131 */ u8 unk_131;
    /* 0x132 */ u8 unk_132[0x12];
    /* 0x144 */ int unk_144;
} Unit;

typedef struct {
    /* 0x0000 */ int unk_00[2];
    /* 0x0008 */ Unit units[28];
    /* 0x23E8 */ Unit actors[20];
    /* 0x3D88 */ u8 unk_3D88[0x48];
    /* 0x3DD0 */ u8 party[4];
} Game;

typedef struct {
    /* 0x00 */ u8 unk_00[3];
    /* 0x03 */ u8 move;
    /* 0x04 */ u8 jump;
} Job;

extern Game data_020b8c00;

static inline s8 Script_Read(Script *self) {
    const s8 *pc = self->pc;
    self->pc     = pc + 1;
    return *pc;
}

static inline Unit *Game_GetUnit(u8 id) {
    return &data_020b8c00.units[id - 1];
}

void func_020684a8(Unit *unit, const Entry *entry);
Job *func_0206b02c(u16 job);

static inline Entry *Script_GetEntry(Script *self, int index) {
    return &self->entries[index - 1];
}

static inline void Unit_SetJob(Unit *unit, const Job *job) {
    unit->move = job->move;
    unit->jump = job->jump;
    unit->fall = job->jump + 4;
}

static inline void Unit_Load(Unit *unit, const Entry *entry) {
    func_020684a8(unit, entry);
    Unit_SetJob(unit, func_0206b02c(unit->job));
}

extern u8 data_020bc9d0[4];

static inline void Game_AddToParty(int id) {
    int i;
    int slot = -1;

    for (i = 0; i < 4; i++) {
        int member = data_020b8c00.party[i];
        if (member == id) {
            return;
        }
        if (member == 0 && slot < 0) {
            slot = i;
        }
    }
    if (slot >= 0) {
        data_020bc9d0[slot] = id;
    }
}

void func_020820b0(Script *self) {
    int index;
    int ready;
    Entry *entry;
    Unit *unit;
    int join;
    int id;

    index = Script_Read(self);
    ready = Script_Read(self);
    join  = Script_Read(self);
    entry = Script_GetEntry(self, index);
    id    = entry->unit;
    unit  = Game_GetUnit(id);
    if (!(unit->flags & 1)) {
        if (entry->id != unit->entryId) {
            Unit_Load(unit, entry);
        }
        unit->flags |= 1;
    }
    if (ready == 1) {
        unit->flags |= 4;
    } else {
        unit->flags &= ~4;
    }
    if (join == 1) {
        Game_AddToParty(id);
    }
}
