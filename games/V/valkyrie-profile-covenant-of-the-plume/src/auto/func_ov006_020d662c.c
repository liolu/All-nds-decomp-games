/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct ItemInfo {
    /* 0x00 */ u32 users;
    /* 0x04 */ u32 unk_04;
    /* 0x08 */ s32 stat0 : 18;
    /* 0x0C */ s32 stat1 : 18;
    /* 0x10 */ s32 unk_10[4];
    /* 0x20 */ u32 unk_20_0 : 31;
    u32 hidden : 1;
    /* 0x24 */ s32 unk_24[2];
    /* 0x2C */ u32 unk_2C_0 : 16;
    u32 level : 7;
    u32 unk_2C_23 : 7;
    u32 target : 2;
    /* 0x30 */ u32 unk_30_0 : 16;
    u32 slot : 3;
    u32 unk_30_19 : 2;
    u32 isMagic : 1;
    u32 unk_30_22 : 7;
    u32 locked : 1;
} ItemInfo;

typedef struct Entry {
    /* 0x0 */ u16 id;
    /* 0x2 */ s16 stat0;
    /* 0x4 */ s16 stat1;
    /* 0x6 */ u8 level;
    /* 0x7 */ u8 count;
    /* 0x8 */ union {
        u8 state; /* 1 = new, 2 = cannot be used */
        s32 word;
    };
} Entry;

typedef struct Stat {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_04[0x62];
    /* 0x066 */ u16 state;
    /* 0x068 */ u16 weapon;
    /* 0x06A */ u8 unk_6A[0xC];
    /* 0x076 */ u16 job;
    /* 0x078 */ u8 unk_78[0x5A];
    /* 0x0D2 */ s8 unk_D2;
    /* 0x0D3 */ u8 unk_D3[0x23];
    /* 0x0F6 */ u8 level;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ Stat *stat;
} Unit;

typedef struct Field {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ Unit *units[24]; /* index = id - 1 */
    /* 0x09C */ u8 unk_09C[0x2DC];
    /* 0x378 */ Unit *current;
    /* 0x37C */ u8 unk_37C[0x74];
    /* 0x3F0 */ s32 itemTop;
    /* 0x3F4 */ s32 itemCursor;
    /* 0x3F8 */ s32 weaponTop;
    /* 0x3FC */ s32 weaponCursor;
} Field;

typedef struct ItemMenu {
    /* 0x00 */ u8 unk_00[0xCC];
    /* 0xCC */ Field *field;
    /* 0xD0 */ u8 unk_D0[8];
    /* 0xD8 */ Entry *entries;
    /* 0xDC */ int capacity;
    /* 0xE0 */ int count;
    /* 0xE4 */ u8 unk_E4[8];
    /* 0xEC */ int mode; /* 0 = items, 1 = weapons */
} ItemMenu;

typedef struct Inventory {
    /* 0x00 */ u16 totals[8];
    /* 0x10 */ u8 owned[0x1FF]; /* bit 7 = new */
} Inventory;

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, s32 size);
void func_02080220(ItemMenu *self, s32 top, s32 cursor, s32 count);
extern ItemInfo data_020a210c[];
extern void *data_020b8a98;
extern Inventory data_020bc9f0;

static inline s32 Inv_IsNew(Inventory *inv, u16 id) {
    return inv->owned[id - 1] & 0x80;
}

static inline s32 GetCount(Inventory *inv, u16 id) {
    return inv->owned[id - 1] & ~0x80;
}

static inline s32 IsNew(Inventory *inv, u16 id) {
    return (inv->owned[id - 1] & 0x80) != 0;
}

static inline ItemInfo *GetInfo(u16 id) {
    return &data_020a210c[id - 1];
}

static inline ItemInfo *GetInfo4(u16 id) {
    u32 index = (u32) id - 1;
    return &data_020a210c[index];
}

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return 0;
    }
    return self->units[id - 1];
}

static inline int Stat_GetJob(Stat *stat) {
    int valid = 0;
    u16 job   = stat->job;
    if (job >= 1 && job <= 0x1C) {
        valid = 1;
    }
    if (!valid) {
        job = 0;
    }
    return job;
}

static inline void Entry_Copy(Entry *dst, const Entry *src) {
    dst->id    = src->id;
    dst->stat0 = src->stat0;
    dst->stat1 = src->stat1;
    dst->level = src->level;
    dst->count = src->count;
    dst->state = src->state;
}

static inline void Entry_Sort(Entry *list, int count) {
    Entry *prev;
    Entry *cur;
    int j;
    int i;
    int last;
    int end;

    end  = count - 2;
    last = count - 1;

    for (i = 0; i <= end; i++) {
        for (j = last; j >= i + 1; j--) {
            cur  = &list[j];
            prev = &cur[-1];
            if (cur->stat0 > prev->stat0 || cur->stat1 > prev->stat1) {
                Entry temp = *cur;
                Entry_Copy(cur, prev);
                Entry_Copy(prev, &temp);
            }
        }
    }
}

void func_ov006_020d662c(ItemMenu *self) {
    Inventory *const inv = &data_020bc9f0;
    int total            = inv->totals[self->mode == 0 ? 6 : 0];
    s32 cursor;
    s32 top;
    int count;

    if (total < 0x10) {
        total = 0x10;
    }
    self->capacity = total;
    if (self->entries != 0) {
        func_0204e548(data_020b8a98, self->entries);
    }
    self->entries = (Entry *) func_0204e558(data_020b8a98, total * sizeof(Entry));
    count         = 0;
    if (self->mode == 0) {
        int hasDead;
        Field *field;
        Stat *stat;
        int level;
        Entry *entry;
        int canCast;
        int anyLevel;
        u16 i;
        int n;

        hasDead = 0;
        for (n = 0; n < 8; n++) {
            Unit *unit = Field_GetUnit(self->field, n + 1);
            if (unit != 0 && (unit->stat->state & 1)) {
                hasDead = 1;
                break;
            }
        }
        field = self->field;
        stat  = field->current->stat;
        entry = self->entries;
        level = stat->level;
        if (stat->state & 0x20) {
            canCast = 0;
        } else {
            canCast = 1;
        }
        if (stat->unk_D2 != 0) {
            anyLevel = 1;
        } else {
            anyLevel = 0;
        }
        for (i = 1; i <= 0x1FF; i++) {
            int num = GetCount(inv, i);
            if (num > 0) {
                if (!GetInfo(i)->hidden && GetInfo(i)->slot == 6 && GetInfo(i)->target == 2) {
                    int state;
                    int itemLevel;
                    entry->id    = i;
                    entry->count = num;
                    state        = 2;
                    itemLevel    = GetInfo(i)->level;
                    entry->level = itemLevel;
                    if (!GetInfo(i)->locked && (anyLevel || level >= itemLevel) && !(i == 0x103 && !hasDead) &&
                        (!GetInfo(i)->isMagic || canCast)) {
                        if (Inv_IsNew(inv, i)) {
                            state = 1;
                        } else {
                            state = 0;
                        }
                    }
                    entry->state = state;
                    entry++;
                    count++;
                }
            }
        }
        top    = self->field->itemTop;
        cursor = self->field->itemCursor;
    } else {
        u16 weapon;
        Entry *entry;
        u32 mask;
        ItemInfo *info;
        u16 i;
        int num;
        int job;
        Stat *stat;

        stat   = self->field->current->stat;
        job    = Stat_GetJob(stat);
        mask   = 1 << (job - 1);
        weapon = stat->weapon;
        entry  = self->entries;

        for (i = 1; i <= 0x1FF; i++) {
            if (i == weapon) {
                continue;
            }
            num = GetCount(inv, i);
            if (num <= 0) {
                continue;
            }
            info = GetInfo(i);
            if (info->hidden || info->slot != 0 || !(info->users & mask)) {
                continue;
            }
            entry->id    = i;
            entry->count = num;
            entry->state = IsNew(inv, i) ? 1 : 0;
            entry->stat0 = GetInfo4(i)->stat0;
            entry->stat1 = GetInfo4(i)->stat1;
            entry++;
            count++;
        }
        Entry_Sort(self->entries, count);
        top    = self->field->weaponTop;
        cursor = self->field->weaponCursor;
    }
    self->count = count;
    func_02080220(self, top, cursor, count);
}
