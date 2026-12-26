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
    /* 0x20 */ s32 unk_20;
} ItemEntry;

typedef struct {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ u16 equip[8];
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x11C];
    /* 0x11C */ s32 unit_id;
    /* 0x120 */ Unit *unit;
} Status;

typedef struct {
    /* 0x000 */ u8 unk_000[0xCC];
    /* 0x0CC */ Status *status;
    /* 0x0D0 */ u8 unk_0D0[0x150];
    /* 0x220 */ s32 slot;
    /* 0x224 */ ItemEntry *entries;
    /* 0x228 */ s32 capacity;
    /* 0x22C */ s32 count;
    /* 0x230 */ s32 equipped;
} ItemMenu;

typedef struct {
    /* 0x00 */ u16 slot_total[8];
    /* 0x10 */ u8 owned[0x1FF];
} Inventory;

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, s32 size);
void func_ov003_020d747c(s32 sort, ItemEntry *entries, s32 count);
void func_02080220(ItemMenu *self, s32 a, s32 b, s32 count);
extern ItemInfo data_020a210c[];
extern void *data_020b8a98;
extern Inventory data_020bc9f0;

static inline s32 GetCount(Inventory *inv, u16 id) {
    return inv->owned[id - 1] & ~0x80;
}

static inline s32 IsNew(Inventory *inv, u16 id) {
    return (inv->owned[id - 1] & 0x80) != 0;
}

static inline ItemInfo *GetInfo(u16 id) {
    return &data_020a210c[id - 1];
}

void func_ov003_020c5f9c(ItemMenu *self, s32 slot, s32 sort, s32 a, s32 b) {
    Inventory *inv = &data_020bc9f0;
    ItemEntry *entry;
    s32 count;
    s32 i;
    s32 num;
    ItemInfo *info;
    s32 mask;

    self->slot     = slot;
    self->equipped = self->status->unit->equip[slot];
    self->capacity = inv->slot_total[self->slot];
    if (self->capacity < 0x10) {
        self->capacity = 0x10;
    }
    if (self->entries != 0) {
        func_0204e548(data_020b8a98, self->entries);
    }
    self->entries = func_0204e558(data_020b8a98, self->capacity * sizeof(ItemEntry));
    entry         = self->entries;
    count         = 0;
    mask          = 1 << (self->status->unit_id - 1);
    for (i = 1; i <= 0x1FF; i++) {
        if (i != self->equipped) {
            num = GetCount(inv, i);
            if (num > 0) {
                info = GetInfo(i);
                if (info->hidden == 0 && slot == info->slot && (info->users & mask)) {
                    entry->id      = i;
                    entry->price   = GetInfo(i)->price;
                    entry->icon    = GetInfo(i)->icon;
                    entry->stat[0] = GetInfo(i)->stat0;
                    entry->stat[1] = GetInfo(i)->stat1;
                    entry->stat[2] = GetInfo(i)->stat2;
                    entry->stat[3] = GetInfo(i)->stat3;
                    entry->stat[4] = GetInfo(i)->stat4;
                    entry->stat[5] = GetInfo(i)->stat5;
                    entry->flag0   = GetInfo(i)->flag0;
                    entry->flag1   = GetInfo(i)->flag1;
                    entry->flag2   = GetInfo(i)->flag2;
                    entry->flag3   = GetInfo(i)->flag3;
                    entry->flag4   = GetInfo(i)->flag4;
                    entry->flag5   = GetInfo(i)->flag5;
                    entry->kind    = GetInfo(i)->kind;
                    entry->count   = num;
                    entry->is_new  = IsNew(inv, i) ? 1 : 0;
                    entry->unk_1F  = 0;
                    entry++;
                    count++;
                }
            }
        }
    }
    self->count = count;
    func_ov003_020d747c(sort, self->entries, count);
    func_02080220(self, a, b, self->count + 1);
}
