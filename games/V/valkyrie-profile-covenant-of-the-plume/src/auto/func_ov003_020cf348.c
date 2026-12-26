/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u32 users;
    /* 0x04 */ u32 price : 27;
    u32 kind : 5;
    /* 0x08 */ s32 stat0 : 18;
    /* 0x0C */ s32 stat1 : 18;
    /* 0x10 */ s32 stat2 : 18;
    /* 0x14 */ s32 stat3 : 18;
    /* 0x18 */ s32 stat4 : 18;
    /* 0x1C */ s32 stat5 : 18;
    /* 0x20 */ u32 unk_20_0 : 31;
    u32 hidden : 1;
    /* 0x24 */ u32 icon : 10;
    /* 0x28 */ u32 unk_28;
    /* 0x2C */ u32 unk_2C;
    /* 0x30 */ u32 unk_30_0 : 16;
    u32 slot : 3;
    u32 unk_30_19 : 3;
    u32 flag0 : 1;
    u32 flag1 : 1;
    u32 flag2 : 1;
    u32 flag3 : 1;
    u32 flag4 : 1;
    u32 flag5 : 1;
} ItemInfo;

typedef struct {
    /* 0x00 */ u32 price;
    /* 0x04 */ u16 id;
    /* 0x06 */ u16 icon;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ s16 stat[6];
    /* 0x16 */ u8 flag0;
    /* 0x17 */ u8 flag1;
    /* 0x18 */ u8 flag2;
    /* 0x19 */ u8 flag3;
    /* 0x1A */ u8 flag4;
    /* 0x1B */ u8 flag5;
    /* 0x1C */ u8 kind;
    /* 0x1D */ u8 count;
    /* 0x1E */ u8 is_new;
    /* 0x1F */ u8 unk_1F;
    /* 0x20 */ u8 usable;
} ItemEntry;

typedef struct {
    /* 0x00 */ u16 total[8];
    /* 0x10 */ u8 owned[0x1FF];
} Inventory;

typedef struct {
    /* 0x000 */ u8 unk_000[0xD94];
    /* 0xD94 */ s32 money;
} Party;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x29];
    /* 0x44 */ u8 font;
    /* 0x48 */ s32 text;
} Label;

typedef struct {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ s32 image;
    /* 0x7C */ u8 unk_7C[7];
    /* 0x83 */ u8 dirty;
} Tab;

typedef struct {
    /* 0x000 */ u8 unk_000[0xB0];
    /* 0x0B0 */ s32 scroll;
    /* 0x0B4 */ s32 cursor;
    /* 0x0B8 */ u8 unk_0B8[0x14];
    /* 0x0CC */ Inventory *inventory;
    /* 0x0D0 */ s32 unk_0D0;
    /* 0x0D4 */ u16 *stock;
    /* 0x0D8 */ s32 unk_0D8[2];
    /* 0x0E0 */ Label *label;
    /* 0x0E4 */ Tab *tabs[4];
    /* 0x0F4 */ u8 unk_0F4[0x148];
    /* 0x23C */ s32 selling;
    /* 0x240 */ s32 kind;
    /* 0x244 */ s32 sort;
    /* 0x248 */ ItemEntry *entries;
    /* 0x24C */ s32 capacity;
    /* 0x250 */ s32 count;
    /* 0x254 */ s32 unk_254[2];
    /* 0x25C */ u8 font;
} ShopWindow;

void func_02007120(s32 value, void *dst, s32 size);
void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, s32 size);
void func_02080220(ShopWindow *self, s32 scroll, s32 cursor, s32 count);
void func_ov003_020d747c(s32 sort, ItemEntry *entries, s32 count);
extern ItemInfo data_020a210c[];
extern void *data_020b8a98;
extern Party data_020bbc00;
extern u8 data_ov003_020d7994[];
extern const u16 data_ov003_020d7998[];

static inline s32 GetCount(Inventory *inv, u16 id) {
    return inv->owned[id - 1] & ~0x80;
}

static inline s32 IsNew(Inventory *inv, u16 id) {
    return (inv->owned[id - 1] & 0x80) != 0;
}

static inline ItemInfo *GetInfo(u16 id) {
    return &data_020a210c[id - 1];
}

static inline void Label_SetText(Label *label, u8 font, s32 text) {
    label->font  = font;
    label->text  = text;
    label->dirty = 1;
}

static inline void Tab_SetImage(Tab *tab, s32 image) {
    tab->image = image;
    tab->dirty = 1;
}

void func_ov003_020cf348(ShopWindow *self, s32 sort) {
    Inventory *inv;
    u32 money;
    ItemEntry *entry;
    s32 count;
    u16 *stock;
    s32 i;
    s32 id;
    u32 money2;
    ItemEntry *entry2;
    s32 i2;
    u32 price;
    u32 price2;
    ItemInfo *info;
    s32 num;
    s32 slot2;
    s32 slot;
    u8 *image;
    s32 j;

    if (sort != self->sort) {
        self->sort   = sort;
        self->scroll = self->cursor = 0;
    }
    inv = self->inventory;
    switch (self->kind) {
        case 0:
            break;
        case 1:
            self->capacity = inv->total[0];
            break;
        case 2:
            self->capacity = inv->total[1] + inv->total[2] + inv->total[3] + inv->total[4];
            break;
        case 3:
            self->capacity = inv->total[5];
            break;
        case 4:
            self->capacity = inv->total[6] + inv->total[7];
            break;
    }
    if (self->capacity < 0x10) {
        self->capacity = 0x10;
    }
    if (self->entries != 0) {
        func_0204e548(data_020b8a98, self->entries);
    }
    {
        s32 size      = self->capacity * sizeof(ItemEntry);
        self->entries = func_0204e558(data_020b8a98, size);
        func_02007120(0, self->entries, size);
    }
    count = 0;
    if (self->selling == 0) {
        entry = self->entries;
        money = data_020bbc00.money;
        stock = self->stock;
        for (i = 0; i < 0x200; i++, stock++) {
            id = *stock;
            if (id == 0) {
                continue;
            }
            info = GetInfo(id);
            if (info->hidden) {
                continue;
            }
            price = info->price;
            if (price == 0) {
                continue;
            }
            slot = info->slot;
            switch (self->kind) {
                case 0:
                    break;
                case 1:
                    if (slot == 0) {
                        break;
                    }
                    continue;
                case 2:
                    if (slot < 1 || slot > 4) {
                        continue;
                    }
                    break;
                case 3:
                    if (slot == 5) {
                        break;
                    }
                    continue;
                case 4:
                    if (slot < 6) {
                        continue;
                    }
                    break;
            }
            entry->id      = id;
            entry->price   = price;
            entry->icon    = info->icon;
            entry->unk_08  = i;
            entry->stat[0] = info->stat0;
            entry->stat[1] = info->stat1;
            entry->stat[2] = info->stat2;
            entry->stat[3] = info->stat3;
            entry->stat[4] = info->stat4;
            entry->stat[5] = info->stat5;
            entry->flag0   = info->flag0;
            entry->flag1   = info->flag1;
            entry->flag2   = info->flag2;
            entry->flag3   = info->flag3;
            entry->flag4   = info->flag4;
            entry->flag5   = info->flag5;
            entry->kind    = info->kind;
            entry->usable  = money >= price && GetCount(inv, id) < 99 ? 1 : 0;
            entry++;
            count++;
        }
        self->count = count;
    } else {
        entry2 = self->entries;
        money2 = data_020bbc00.money;
        for (i2 = 1; i2 <= 0x1FF; i2++) {
            num = inv->owned[(u16) i2 - 1];
            num &= ~0x80;
            if (num <= 0) {
                continue;
            }
            if (GetInfo(i2)->hidden) {
                continue;
            }
            price2 = GetInfo(i2)->price;
            if (price2 == 0) {
                continue;
            }
            slot2 = GetInfo(i2)->slot;
            switch (self->kind) {
                case 0:
                    break;
                case 1:
                    if (slot2 == 0) {
                        break;
                    }
                    continue;
                case 2:
                    if (slot2 < 1 || slot2 > 4) {
                        continue;
                    }
                    break;
                case 3:
                    if (slot2 == 5) {
                        break;
                    }
                    continue;
                case 4:
                    if (slot2 < 6) {
                        continue;
                    }
                    break;
            }
            entry2->id = i2;
            price2 /= 2;
            entry2->price   = price2;
            entry2->icon    = GetInfo(i2)->icon;
            entry2->unk_08  = slot2;
            entry2->stat[0] = GetInfo(i2)->stat0;
            entry2->stat[1] = GetInfo(i2)->stat1;
            entry2->stat[2] = GetInfo(i2)->stat2;
            entry2->stat[3] = GetInfo(i2)->stat3;
            entry2->stat[4] = GetInfo(i2)->stat4;
            entry2->stat[5] = GetInfo(i2)->stat5;
            entry2->flag0   = GetInfo(i2)->flag0;
            entry2->flag1   = GetInfo(i2)->flag1;
            entry2->flag2   = GetInfo(i2)->flag2;
            entry2->flag3   = GetInfo(i2)->flag3;
            entry2->flag4   = GetInfo(i2)->flag4;
            entry2->flag5   = GetInfo(i2)->flag5;
            entry2->kind    = GetInfo(i2)->kind;
            entry2->count   = num;
            entry2->is_new  = IsNew(inv, i2) ? 1 : 0;
            entry2->usable  = money2 + price2 <= 99999999 ? 1 : 0;
            entry2++;
            count++;
        }
        self->count = count;
    }
    func_ov003_020d747c(sort, self->entries, self->count);
    func_02080220(self, self->scroll, self->cursor, self->count);
    Label_SetText(self->label, self->font, data_ov003_020d7998[(u32) (self->kind - 1)]);
    for (j = 0, image = data_ov003_020d7994; j < 4; j++, image++) {
        Tab_SetImage(self->tabs[j], *image + (j + 1 != self->kind ? 1 : 0));
    }
}
