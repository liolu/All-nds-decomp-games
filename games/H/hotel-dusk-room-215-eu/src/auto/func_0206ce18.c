#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 language;
} Entry;

typedef struct {
    char *text;
    s32 language;
} Item;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
    Item items[5];
    char names[5][0x20];
} Self;

typedef struct {
    Entry entry[5];
} Table;

extern Table data_020fa3e8;
extern s32 data_020fa3d0;
void func_0206cfa4(Self *self);
void func_0209c028(void *menu, Item *items, s32 count, s32 shown);
void func_0209c044(void *menu, s32 arg1);
void func_0209c69c(void *menu);

s32 func_0206ce18(Self *self) {
    s32 i;

    for (i = 0; i < 5; i++) {
        s32 language            = data_020fa3e8.entry[i].language;
        self->items[i].text     = self->names[i];
        self->items[i].language = language;
    }
    func_0209c028(self->menu, self->items, 5, 5);
    func_0209c044(self->menu, data_020fa3d0);
    self->unk_4 = 0;
    func_0209c69c(self->menu);
    func_0206cfa4(self);
    return 1;
}
