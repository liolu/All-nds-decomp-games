#include "m2c.h"

typedef struct {
    s8 kind;
    u8 unk_01[0x7F];
    u16 id;
    u16 icon;
    u8 unk_64[0x1C];
    u8 flags[0x10];
} Item;
typedef struct {
    u8 unk_00[0x2C];
    Item *items;
} Data;
typedef struct {
    u8 unk_00[0x40];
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

void func_0205da84();
s32 func_0205da74();
void func_0205d97c();
void func_0205d9a4();
s32 func_02099fc4(void *, s16);
s32 func_02099ffc(void *, s16);
s32 func_02099fdc(void *, s16, s16);
void func_0209bb68();
void func_0205d9fc(void *, s32, u16);
s32 func_02099bd4(void *, u16);
s32 func_02099c68(void *, u16, u16);
extern s32 data_02100260[];
extern s8 data_020f3e40[];
extern s32 data_021105f8[];
extern Data data_020fdd80;
extern Archive data_02100ddc;

void func_020426d0(Obj *self, s32 all) {
    s32 *list = data_02100260;
    int i;

    func_0205da84(list);
    if (func_0205da74(list) == 0) {
        func_0205d97c(list, 1);
    } else {
        func_0205d9a4(list, 8);
        func_0205d97c(list, 1);
    }
    if (*self->place > 1 && *self->place < 0x10) {
        for (i = 0; i < 0x80; i++) {
            if (func_02099fc4(data_021105f8, i) && !func_02099ffc(data_021105f8, i)) {
                Item *items = data_020fdd80.items;

                func_0209bb68(data_020f3e40, items);
                if (!func_02099fdc(data_021105f8, i, *self->place) && items[i].flags[*self->place] != 0) {
                    if (self->info->kind != 1 || all != 0) {
                        func_0205d9fc(list, 1, i);
                    } else if (i != self->info->item) {
                        func_0205d9fc(list, 1, i);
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

        table = data_02100ddc.table;
        for (k = 0; k < 0x40; k++) {
            if (func_02099bd4(data_021105f8, k) && !func_02099c68(data_021105f8, *self->place, k)) {
                entry = table->entries;
                for (j = 0; j < table->count; j++, entry++) {
                    if (k == entry->id && ((u8 *) entry)[*self->place + 0x41] != 0) {
                        func_0205d9fc(list, 1, 0xFFFF);
                    }
                }
            }
        }
    }
}
