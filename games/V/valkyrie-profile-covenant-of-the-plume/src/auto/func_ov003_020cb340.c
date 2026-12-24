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
    u8 unk_0C[0xE9];
    u8 current;
    u8 unk_F6[0x3C];
    u8 fresh[4];
} Unit;

typedef struct {
    u8 unk_00[0x11C];
    int unitId;
    Unit *unit;
} Menu;

typedef struct {
    u8 unk_00[0xBD];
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
    u8 unk_D4[0x4];
    Item *items;
    int capacity;
    int count;
} Screen;

extern void *data_020b8a98;
extern const Info data_020a1c3c[];
void func_0204e548(void *heap, void *block);
void *func_0204e558(void *heap, u32 size);
void func_02080220(Screen *self, int cursor, int top);

static inline int Bits_Test(const u8 *bits, int index) {
    return (bits[index >> 3] & (1 << (index & 7))) != 0;
}

static inline int Unit_Has(const Unit *unit, u8 id) {
    int index = id - 1;

    return (unit->owned & (1 << index)) != 0;
}

static inline int Unit_IsNew(const Unit *unit, u8 id) {
    int index = id - 1;

    return Bits_Test(unit->fresh, index);
}

/* Builds the list of the items the unit can use. */
void func_ov003_020cb340(Screen *self) {
    Item *item;
    const Info *info;
    int count;
    int id;
    Unit *unit;

    self->capacity = 0x17;
    if (self->items != NULL) {
        func_0204e548(data_020b8a98, self->items);
    }
    self->items = func_0204e558(data_020b8a98, self->capacity * sizeof(Item));
    item        = self->items;
    count       = 0;
    unit        = self->menu->unit;
    info        = data_020a1c3c;
    for (id = 1; id <= 0x17; id++, info++) {
        if (!info->hidden && Unit_Has(unit, id)) {
            item->id    = id;
            item->isNew = Unit_IsNew(unit, id);
            item++;
            count++;
        }
    }
    self->count = count;
    func_02080220(self, 0, 0);
    self->common->dirty[self->menu->unitId - 1] = 1;
}
