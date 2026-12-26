/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad00[0x68];
    u16 skills[6];
    u8 pad74[0x44];
    s8 flags[8];
} Param;

typedef struct {
    u8 pad00[2];
    u8 unit;
    u8 pad03;
    u8 dead;
    u8 pad05[3];
    u8 *items;
    u8 pad0C[4];
    Param *param;
    u8 pad14[0xC];
} Entry;

typedef struct {
    u8 pad00[0x2C];
    Entry left[4];
    Entry right[4];
} Self;

typedef struct {
    u8 pad00[4];
    u16 unk_04;
    u8 pad06[2];
    u8 value;
    u8 rate;
} Status;

typedef struct {
    u8 pad00[0xCC];
    u32 *flags;
    u8 padD0[0xA0];
    u16 state;
    u8 pad172[0x3A];
    u16 unk_1AC;
    u8 pad1AE[0x16];
    Status status;
} Unit;

typedef struct {
    u8 pad00[0x10C];
    Unit *units[0x58];
    u8 pad26C;
    u8 leftCount;
    u8 rightCount;
} Manager;

typedef struct {
    u16 index;
    u16 bit;
} FlagRow;

typedef struct {
    u8 skill;
    u8 value;
    u8 rate;
} SkillRow;

typedef struct {
    u8 item;
    s32 enabled;
    u16 bit;
} ItemRow;

s32 func_ov002_020d4564(Unit *unit, s32 mask);
s32 func_ov002_020eb774(Status *status);
void func_ov002_020e9100(Self *self, Entry *entry, s32 side);
extern Manager *data_020bd660;
extern FlagRow data_ov002_020f203a[];
extern SkillRow data_ov002_020f2012[];
extern ItemRow data_ov002_020f2058[];

static inline s32 HasFlag(Unit *unit) {
    return *unit->flags & 8 ? 1 : 0;
}

static inline void ApplyFlags(Manager **mgr, Unit *unit, Entry *entry) {
    s32 j;
    for (j = 0; j < 7; j++) {
        if (entry->param->flags[(u8) data_ov002_020f203a[j].index] != 0) {
            unit->state |= data_ov002_020f203a[j].bit;
        }
    }
    if (func_ov002_020d4564(unit, 0x2000) == 1 && HasFlag(unit) == 1 && unit->unk_1AC == 7) {
        unit->state |= 0x20;
    }
}

static inline void ApplySkills(Manager **mgr, Entry *entry) {
    Unit *unit;
    s32 j;
    Param *param;
    s32 k;
    s32 found;
    unit = (*mgr)->units[entry->unit];
    for (j = 0; j < 6; j++) {
        found = 0;
        param = entry->param;
        for (k = 0; k <= 5; k++) {
            u16 id = param->skills[k];
            if (id == data_ov002_020f2012[j].skill) {
                found = 1;
            }
        }
        if (found == 1) {
            unit->status.value = data_ov002_020f2012[j].value;
            unit->status.rate  = data_ov002_020f2012[j].rate;
        }
    }
}

static inline void ApplyItems(Manager **mgr, Entry *entry) {
    s32 j;
    s32 k;
    Unit *unit = (*mgr)->units[entry->unit];
    for (j = 0; j < 7; j++) {
        if (data_ov002_020f2058[j].enabled == 1) {
            for (k = 0; k < 5; k++) {
                if (data_ov002_020f2058[j].item == entry->items[k]) {
                    unit->state |= data_ov002_020f2058[j].bit;
                }
            }
        }
    }
}

void func_ov002_020e8e80(Self *self, u8 side, u8 quiet) {
    s32 i;
    s32 count;
    Entry *entries;
    Unit *unit;
    Manager **mgr;

    if (side == 1) {
        entries = self->left;
        mgr     = &data_020bd660;
        count   = (*mgr)->leftCount;
    } else {
        entries = self->right;
        mgr     = &data_020bd660;
        count   = (*mgr)->rightCount;
    }
    for (i = 0; i < count; i++) {
        unit = (*mgr)->units[entries[i].unit];
        ApplyFlags(mgr, unit, &entries[i]);
        if (func_ov002_020eb774(&(*mgr)->units[entries[i].unit]->status) == 1) {
            continue;
        }
        ApplySkills(mgr, &entries[i]);
        ApplyItems(mgr, &entries[i]);
        if (entries[i].dead == 1) {
            continue;
        }
        if (quiet == 0) {
            func_ov002_020e9100(self, &entries[i], side);
        }
    }
}
