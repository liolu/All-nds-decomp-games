#include "m2c.h"

typedef struct SourceItem {
    s32 value;
    u8 pad_4[0x10];
    char name[0x20];
} SourceItem;

typedef struct Source {
    s32 unk_0;
    s32 count;
    SourceItem *items;
} Source;

typedef struct Item {
    char *name;
    s32 value;
} Item;

typedef struct Kind {
    s32 unk_0;
    s32 id;
} Kind;

typedef struct Catalog {
    u8 pad_0[0x70];
    Item *items[0x12];
    s16 counts[0x12];
} Catalog;

Source *func_02051f64();
void *func_02004ec8();
extern Kind data_020f571c[];
extern u8 data_020ffcc0[];

void func_0206633c(Catalog *self) {
    s32 i;
    s32 j;

    for (i = 0; i < 0xF; i++) {
        s16 id         = data_020f571c[i].id;
        Source *source = func_02051f64(data_020ffcc0, id);
        Item *items;

        self->counts[id] = source->count;
        items            = func_02004ec8(source->count * 8);
        self->items[id]  = items;
        for (j = 0; j < source->count; j++) {
            items[j].name  = source->items[j].name;
            items[j].value = source->items[j].value;
        }
    }
}
