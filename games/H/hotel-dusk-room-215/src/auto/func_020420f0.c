#include "m2c.h"

typedef struct {
    s8 kind;
    u8 unk_01[0x5F];
    u16 id;
    u16 icon;
    u8 unk_64[0xC];
    u8 flags[0x10];
} Item;
typedef struct {
    u8 unk_00[0x2C];
    Item *items;
} Data;
typedef struct {
    u8 unk_00[0x30];
    u16 id;
    u8 unk_32[0xE];
} Entry;
typedef struct {
    u16 count;
    u8 unk_02[0xE];
    Entry entries[1];
} Table;
typedef struct {
    u8 unk_000[0x5A8];
    Table *table;
} Archive;
typedef struct {
    u16 kind;
    u8 unk_02[0x10];
    u16 item;
} Info;
typedef struct {
    u8 unk_000[0xC];
    s16 *place;
    u8 unk_010[0x12C];
    Info *info;
} Obj;

void func_0205d118();
s32 func_0205d108();
void func_0205d010();
void func_0205d038();
s32 func_02098544(void *, s16);
s32 func_0209857c(void *, s16);
s32 func_0209855c(void *, s16, s16);
void func_0209a0c0();
void func_0205d090(void *, s32, u16);
s32 func_02098170(void *, u16);
s32 func_02098204(void *, u16, u16);
extern s32 data_020ffe1c[];
extern s8 data_020f3918[];
extern s32 data_0211018c[];
extern Data data_020fd940;
extern Archive data_02100998;

void func_020420f0(Obj *self, s32 all) {
    s32 *list = data_020ffe1c;
    int i;

    func_0205d118(list);
    if (func_0205d108(list) == 0) {
        func_0205d010(list, 1);
    } else {
        func_0205d038(list, 8);
        func_0205d010(list, 1);
    }
    if (*self->place > 1 && *self->place < 0x10) {
        for (i = 0; i < 0x80; i++) {
            if (func_02098544(data_0211018c, i) && !func_0209857c(data_0211018c, i)) {
                Item *items = data_020fd940.items;

                func_0209a0c0(data_020f3918, items);
                if (!func_0209855c(data_0211018c, i, *self->place) && items[i].flags[*self->place] != 0) {
                    if (self->info->kind != 1 || all != 0) {
                        func_0205d090(list, 1, i);
                    } else if (i != self->info->item) {
                        func_0205d090(list, 1, i);
                    }
                }
            }
        }
    }
    if (*self->place > 0 && *self->place < 0xE) {
        s32 k;
        Table *table;
        Entry *entry;
        s32 j;

        table = data_02100998.table;
        for (k = 0; k < 0x40; k++) {
            if (func_02098170(data_0211018c, k) && !func_02098204(data_0211018c, *self->place, k)) {
                entry = table->entries;
                for (j = 0; j < table->count; j++, entry++) {
                    if (k == entry->id && ((u8 *) entry)[*self->place + 0x31] != 0) {
                        func_0205d090(list, 1, 0xFFFF);
                    }
                }
            }
        }
    }
}
