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

void func_0205ddcc();
s32 func_0205ddbc();
void func_0205dcc4();
void func_0205dcec();
s32 func_0209a060(void *, s16);
s32 func_0209a098(void *, s16);
s32 func_0209a078(void *, s16, s16);
void func_0209bc04();
void func_0205dd44(void *, s32, u16);
s32 func_02099c70(void *, u16);
s32 func_02099d04(void *, u16, u16);
extern s32 data_021032fc[];
extern s8 data_020f5ff0[];
extern s32 data_02113694[];
extern Data data_02100e20;
extern Archive data_02103e78;

void func_02042c40(Obj *self, s32 all) {
    s32 *list = data_021032fc;
    int i;

    func_0205ddcc(list);
    if (func_0205ddbc(list) == 0) {
        func_0205dcc4(list, 1);
    } else {
        func_0205dcec(list, 8);
        func_0205dcc4(list, 1);
    }
    if (*self->place > 1 && *self->place < 0x10) {
        for (i = 0; i < 0x80; i++) {
            if (func_0209a060(data_02113694, i) && !func_0209a098(data_02113694, i)) {
                Item *items = data_02100e20.items;

                func_0209bc04(data_020f5ff0, items);
                if (!func_0209a078(data_02113694, i, *self->place) && items[i].flags[*self->place] != 0) {
                    if (self->info->kind != 1 || all != 0) {
                        func_0205dd44(list, 1, i);
                    } else if (i != self->info->item) {
                        func_0205dd44(list, 1, i);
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

        table = data_02103e78.table;
        for (k = 0; k < 0x40; k++) {
            if (func_02099c70(data_02113694, k) && !func_02099d04(data_02113694, *self->place, k)) {
                entry = table->entries;
                for (j = 0; j < table->count; j++, entry++) {
                    if (k == entry->id && ((u8 *) entry)[*self->place + 0x31] != 0) {
                        func_0205dd44(list, 1, 0xFFFF);
                    }
                }
            }
        }
    }
}
