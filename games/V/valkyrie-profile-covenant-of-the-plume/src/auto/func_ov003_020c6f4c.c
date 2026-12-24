/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 hidden : 1;
    u32 unk_1 : 1;
    u32 selectable : 1;
    u32 unk_3 : 29;
} Info;

typedef struct {
    u8 unk_00[8];
    u32 owned;
    u8 unk_0C[0xEB];
    u8 known[0x3E];
    u8 fresh[8];
} Unit;

typedef struct {
    u8 unk_00[0x11C];
    int unitId;
    Unit *unit;
} Menu;

typedef struct {
    u8 unk_00[0xD9];
    u8 dirty[1];
} Common;

typedef struct {
    u8 id;
    u8 isNew;
} Item;

typedef struct {
    u8 unk_00[0xB0];
    int unk_B0;
    int unk_B4;
    u8 unk_B8[0x14];
    Menu *menu;
    Common *common;
    u8 unk_D4[0x8];
    Item *items;
    int capacity;
    int count;
} Screen;

extern void *data_020b8a98;
extern const Info data_020a1d08[];
void func_0204e548(void *heap, void *block);
void *func_0204e558(void *heap, u32 size);
void func_02080220(Screen *self, int cursor, int top);

static inline int Bits_Test(const u8 *bits, int index) {
    return (bits[index >> 3] & (1 << (index & 7))) != 0;
}

static inline int Unit_Has(const Unit *unit, u8 id) {
    int index = id - 1;

    return Bits_Test(unit->known, index);
}

static inline int Unit_IsNew(const Unit *unit, u8 id) {
    int index = id - 1;

    return Bits_Test(unit->fresh, index);
}

/* Builds the list of the items the unit can use. */
void func_ov003_020c6f4c(Screen *self) {
    const Info *info;
    int id;
    int count;
    Item *item;
    Unit *unit;

    self->capacity = 0x21;
    if (self->items != NULL) {
        func_0204e548(data_020b8a98, self->items);
    }
    self->items = func_0204e558(data_020b8a98, self->capacity * sizeof(Item));
    unit        = self->menu->unit;
    info        = data_020a1d08;
    item        = self->items;
    count       = 0;
    for (id = 1; id <= 0x21; id++, info++) {
        if (!info->hidden && Unit_Has(unit, id)) {
            item->id    = id;
            item->isNew = Unit_IsNew(unit, id);
            item++;
            count++;
        }
    }
    self->count = count;
    func_02080220(self, self->unk_B0, self->unk_B4);
    self->common->dirty[self->menu->unitId - 1] = 1;
}
