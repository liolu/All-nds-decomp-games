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

void func_0205d598();
s32 func_0205d588();
void func_0205d490();
void func_0205d4b8();
s32 func_0209854c(void *, s16);
s32 func_02098584(void *, s16);
s32 func_02098564(void *, s16, s16);
void func_0209a0c8();
void func_0205d510(void *, s32, u16);
s32 func_02098178(void *, u16);
s32 func_0209820c(void *, u16, u16);
extern s32 data_0210031c[];
extern s8 data_020f362c[];
extern s32 data_0211020c[];
extern Data data_020fde40;
extern Archive data_02100e98;

void func_020421bc(Obj *self, s32 all) {
    s32 *list = data_0210031c;
    int i;

    func_0205d598(list);
    if (func_0205d588(list) == 0) {
        func_0205d490(list, 1);
    } else {
        func_0205d4b8(list, 8);
        func_0205d490(list, 1);
    }
    if (*self->place > 1 && *self->place < 0x10) {
        for (i = 0; i < 0x80; i++) {
            if (func_0209854c(data_0211020c, i) && !func_02098584(data_0211020c, i)) {
                Item *items = data_020fde40.items;

                func_0209a0c8(data_020f362c, items);
                if (!func_02098564(data_0211020c, i, *self->place) && items[i].flags[*self->place] != 0) {
                    if (self->info->kind != 1 || all != 0) {
                        func_0205d510(list, 1, i);
                    } else if (i != self->info->item) {
                        func_0205d510(list, 1, i);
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

        table = data_02100e98.table;
        for (k = 0; k < 0x40; k++) {
            if (func_02098178(data_0211020c, k) && !func_0209820c(data_0211020c, *self->place, k)) {
                entry = table->entries;
                for (j = 0; j < table->count; j++, entry++) {
                    if (k == entry->id && ((u8 *) entry)[*self->place + 0x31] != 0) {
                        func_0205d510(list, 1, 0xFFFF);
                    }
                }
            }
        }
    }
}
