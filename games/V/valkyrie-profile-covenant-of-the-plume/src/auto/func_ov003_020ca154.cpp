/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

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
    /* 0x20 */ u32 value : 17;
    u32 unk_20_17 : 14;
    u32 hidden : 1;
    /* 0x24 */ u32 icon : 10;
    /* 0x28 */ u32 unk_28;
    /* 0x2C */ u32 unk_2C_0 : 30;
    u32 target : 2;
    /* 0x30 */ u32 unk_30_0 : 13;
    u32 effect : 3;
    u32 slot : 3;
    u32 unk_30_19 : 3;
    u32 flag0 : 1;
    u32 flag1 : 1;
    u32 flag2 : 1;
    u32 flag3 : 1;
    u32 flag4 : 1;
    u32 flag5 : 1;
    u32 unk_30_28 : 1;
    u32 locked : 1;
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
    /* 0x1F */ u8 usable;
    /* 0x20 */ s32 unk_20;
} ItemEntry;

typedef struct {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_004[4];
    /* 0x008 */ u32 arts;
    /* 0x00C */ u32 exp;
    /* 0x010 */ s32 maxHp;
    /* 0x014 */ u8 unk_014[0x2C];
    /* 0x040 */ u16 attack;
    /* 0x042 */ u8 unk_042[4];
    /* 0x046 */ u16 magic;
    /* 0x048 */ u8 unk_048[4];
    /* 0x04C */ u16 defense;
    /* 0x04E */ u8 unk_04E[4];
    /* 0x052 */ u16 resist;
    /* 0x054 */ u8 unk_054[4];
    /* 0x058 */ u16 skill;
    /* 0x05A */ u8 unk_05A[4];
    /* 0x05E */ u16 luck;
    /* 0x060 */ u8 unk_060[0x97];
    /* 0x0F7 */ u8 skills[5];
    /* 0x0FC */ u8 magics[5];
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x11C];
    /* 0x11C */ s32 unit_id;
    /* 0x120 */ Unit *unit;
} Status;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
} Icon;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x29];
    /* 0x44 */ u8 font;
    /* 0x48 */ s32 text;
} List;

typedef struct {
    /* 0x00 */ u8 unk_00[0x78];
    /* 0x78 */ s32 frame;
    /* 0x7C */ u8 unk_7C[7];
    /* 0x83 */ u8 changed;
} Label;

typedef struct {
    /* 0x000 */ u8 unk_000[0xB0];
    /* 0x0B0 */ s32 top;
    /* 0x0B4 */ s32 cursor;
    /* 0x0B8 */ u8 unk_0B8[0x14];
    /* 0x0CC */ Status *status;
    /* 0x0D0 */ s32 unk_0D0;
    /* 0x0D4 */ Icon *icons[2];
    /* 0x0DC */ List *title;
    /* 0x0E0 */ Label *labels[5];
    /* 0x0F4 */ s32 tab;
    /* 0x0F8 */ s32 unk_0F8;
    /* 0x0FC */ s32 sort;
    /* 0x100 */ ItemEntry *entries;
    /* 0x104 */ s32 capacity;
    /* 0x108 */ s32 count;
    /* 0x10C */ s32 unk_10C;
    /* 0x110 */ u8 font;
} ItemMenu;

typedef struct {
    /* 0x00 */ u16 slot_total[8];
    /* 0x10 */ u8 owned[0x1FF];
} Inventory;

typedef struct {
    /* 0x000 */ u8 unk_000[0x400];
    /* 0x400 */ u8 flags[0x40];
} Game;

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, s32 size);
void func_02007120(s32 value, void *dst, s32 size);
void func_ov003_020d747c(s32 sort, ItemEntry *entries, s32 count);
void func_ov003_020d6b2c(ItemEntry *entries, s32 count);
void func_02080220(ItemMenu *self, s32 a, s32 b, s32 count);
extern ItemInfo data_020a210c[];
extern void *data_020b8a98;
extern Inventory data_020bc9f0;
extern Game data_020bcc00;
extern u8 data_ov003_020d87ac[];
extern const u16 data_ov003_020d77a8[];

static inline s32 GetCount(Inventory *inv, u16 id) {
    return inv->owned[id - 1] & ~0x80;
}

static inline s32 IsNew(Inventory *inv, u16 id) {
    return (inv->owned[id - 1] & 0x80) != 0;
}

static inline ItemInfo *GetInfo(u16 id) {
    return &data_020a210c[id - 1];
}

static inline s32 Unit_HasArt(Unit *unit, u8 id) {
    return unit->arts & (1 << (id - 1));
}

static inline s32 Unit_HasSkill(Unit *unit, u8 id) {
    s32 index = id - 1;
    return unit->skills[index >> 3] & (1 << (index & 7));
}

static inline s32 Unit_HasMagic(Unit *unit, u8 id) {
    s32 index = id - 1;
    return unit->magics[index >> 3] & (1 << (index & 7));
}

static inline s32 Game_GetFlag(Game *game, s32 id) {
    s32 index = (u32) id - 1;
    u8 *p     = &game->flags[index >> 3];
    u8 mask   = 1 << (index & 7);
    return *p & mask;
}

static inline s32 Unit_IsDead(Unit *unit) {
    return (unit->flags & 4) != 0;
}

static inline void Menu_ResetCursor(ItemMenu *self) {
    self->top = self->cursor = 0;
}

static inline void Icon_SetVisible(Icon *icon, u8 visible) {
    icon->visible = visible;
    icon->dirty   = 1;
}

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

static inline void Label_SetFrame(Label *label, s32 frame) {
    label->frame   = frame;
    label->changed = 1;
}

void func_ov003_020ca154(ItemMenu *self, s32 sort) {
    ItemEntry *entry;
    Inventory *inv = &data_020bc9f0;
    s32 i;

    if (sort != 0 && sort != self->sort) {
        self->sort = sort;
        Menu_ResetCursor(self);
    }
    switch (self->tab) {
        case 0:
            break;
        case 1:
            self->capacity = inv->slot_total[6] + inv->slot_total[7];
            break;
        case 2:
            self->capacity = inv->slot_total[0];
            break;
        case 3:
            self->capacity = inv->slot_total[1] + inv->slot_total[2] + inv->slot_total[3] + inv->slot_total[4];
            break;
        case 4:
            self->capacity = inv->slot_total[5];
            break;
        case 5:
            self->capacity = 0x23;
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
        self->entries = (ItemEntry *) func_0204e558(data_020b8a98, size);
        func_02007120(0, self->entries, size);
    }
    if (self->tab != 5) {
        Status *status = self->status;
        ItemEntry *entry;
        s32 dead;
        s32 mask;
        s32 i;
        ItemInfo *info;
        s32 slot;
        u8 usable;
        Unit *unit;
        s32 num;
        s32 count;
        unit  = status->unit;
        dead  = Unit_IsDead(self->status->unit);
        mask  = 1 << (status->unit_id - 1);
        entry = self->entries;
        count = 0;
        for (i = 1; i <= 0x1FF; i++) {
            num = GetCount(inv, i);
            if (num <= 0) {
                continue;
            }
            info = GetInfo(i);
            if (info->hidden) {
                continue;
            }
            usable = 0;
            slot   = info->slot;
            switch (self->tab) {
                case 0:
                    break;
                case 1:
                    if (slot == 6) {
                        if (!dead && info->locked == 0 && info->target == 1 && (info->users & mask)) {
                            switch (info->effect) {
                                case 0:
                                    break;
                                case 1:
                                    if (!Unit_HasArt(unit, info->value)) {
                                        usable = 1;
                                    }
                                    break;
                                case 2:
                                    if (!Unit_HasSkill(unit, info->value)) {
                                        usable = 1;
                                    }
                                    break;
                                case 3:
                                    if (!Unit_HasMagic(unit, info->value)) {
                                        usable = 1;
                                    }
                                    break;
                                case 4:
                                    if (unit->exp < 9999999) {
                                        usable = 1;
                                    }
                                    break;
                                case 5:
                                    if (unit->maxHp < 99999) {
                                        usable = 1;
                                    }
                                    break;
                                case 6:
                                    if ((s32) unit->attack < 9999 || (s32) unit->magic < 9999 || (s32) unit->defense < 9999 ||
                                        (s32) unit->resist < 9999 || (s32) unit->skill < 9999 || (s32) unit->luck < 9999) {
                                        usable = 1;
                                    }
                                    break;
                            }
                        }
                    } else if (slot != 7) {
                        continue;
                    }
                    break;
                case 2:
                    if (slot == 0) {
                        break;
                    }
                    continue;
                case 3:
                    if ((s32) slot < 1 || (s32) slot > 4) {
                        continue;
                    }
                    break;
                case 4:
                    if (slot != 5) {
                        continue;
                    }
                    break;
            }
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
            entry->is_new  = IsNew(inv, i);
            entry->usable  = usable;
            entry++;
            count++;
        }
        self->count = count;
        func_ov003_020d747c(self->sort, self->entries, count);
    } else {
        Game *game = &data_020bcc00;
        u8 *icons;
        s32 count;
        s32 i;
        icons = data_ov003_020d87ac;
        entry = self->entries;
        count = 0;
        for (i = 1; i <= 0x23; i++, icons++) {
            if (Game_GetFlag(game, i + 0xC8)) {
                entry->id   = i;
                entry->icon = *icons;
                entry++;
                count++;
            }
        }
        self->count = count;
        func_ov003_020d6b2c(self->entries, count);
    }
    func_02080220(self, self->top, self->cursor, self->count);
    Icon_SetVisible(self->icons[1], self->tab != 5 && self->icons[0]->visible != 0);
    List_SetText(self->title, self->font, data_ov003_020d77a8[(u32) (self->tab - 1)]);
    for (i = 0; i < 5; i++) {
        Label_SetFrame(self->labels[i], i * 2 + 8 + (i + 1 != self->tab ? 1 : 0));
    }
}
}
