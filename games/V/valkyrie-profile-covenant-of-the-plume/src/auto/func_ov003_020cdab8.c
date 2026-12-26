/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s16 name;
    s16 count;
    s16 icon;
    u8 hasIcon;
    u8 usable;
} Item;

typedef struct {
    u32 flags;
    u8 unk_04[0x100];
    u8 level;
    u8 unk_105[0x43];
} Chara;

typedef struct {
    u8 unk_00[0x44];
    u8 party[4];
} Unit;

typedef struct {
    u8 unk_00[0x10C];
    s32 mode;
    u8 unk_110[0x3D];
    u8 fixed;
} Battle;

typedef struct {
    u8 unk_00[0xB0];
    s32 unk_B0;
    s32 unk_B4;
    u8 unk_B8[0x14];
    Unit *unit;
    Battle *battle;
    u8 unk_D4[8];
    Item *items;
    u16 size;
    u16 count;
    s32 slot;
    s32 current;
} List;

extern void *data_020b8a98;
extern Chara data_020b8c08[];

void func_0204e548();
void *func_0204e558();
void func_02080220();

static inline Chara *Chara_Get(u8 id) {
    return &data_020b8c08[id - 1];
}

void func_ov003_020cdab8(List *self, int slot) {
    u8 party[4];
    int num;
    int i;
    int canUse;
    Item *item;
    int n;
    int id;

    self->slot    = slot;
    self->current = self->unit->party[self->slot];
    self->size    = 0x1D;
    if (self->items != NULL) {
        func_0204e548(data_020b8a98, self->items);
    }
    self->items = func_0204e558(data_020b8a98, self->size * 8);
    num         = 0;
    for (i = 0; i < 4; i++) {
        party[i] = self->unit->party[i];
        if (party[i] != 0) {
            num++;
        }
    }
    canUse = 1;
    if (self->battle->fixed == 0) {
        if (self->current == 1) {
            canUse = 0;
        }
        if (self->battle->mode == 3 && self->current == 2) {
            canUse = 0;
        }
    }
    item          = self->items;
    n             = 0;
    item->name    = 0;
    item->count   = 0;
    item->icon    = 0;
    item->hasIcon = 0;
    item->usable  = canUse != 0 && num >= 2 ? 1 : 0;
    item++;
    n++;
    for (id = 1; id <= 0x1C; id++) {
        Chara *chara = Chara_Get(id);
        if (chara->flags & 1) {
            int found = 0;
            int where = 0;
            int j;
            for (j = 0; j < 4; j++) {
                if (id == party[j]) {
                    found = 1;
                    where = j;
                    break;
                }
            }
            item->name    = id;
            item->count   = chara->level;
            item->icon    = where;
            item->hasIcon = found;
            item->usable  = found != 0 || canUse != 0 ? 1 : 0;
            item++;
            n++;
        }
    }
    self->count = n;
    func_02080220(self, self->unk_B0, self->unk_B4, self->count);
}
