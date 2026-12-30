#include "m2c.h"

typedef struct {
    s32 text;
    s32 language;
} Entry;

typedef struct {
    s32 unk_0;
    Entry entry;
} Table;

typedef struct {
    char *text;
    s32 language;
} Item;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    u8 menu[0x28];
    Item items[5];
    char name[0x20];
} Self;

extern Table data_020f7b94;
void func_0206cc44(Self *self);
void func_0209bf8c(void *menu, Item *items, s32 count, s32 shown);
void func_0209bfa8(void *menu, s32 arg1);
void func_0209c600(void *menu);

s32 func_0206cad8(Self *self) {
    s32 i;

    for (i = 0; i < 1; i++) {
        s32 language = data_020f7b94.entry.language;

        self->items[i].text     = self->name;
        self->items[i].language = language;
    }
    func_0209bf8c(self->menu, self->items, 1, 5);
    func_0209bfa8(self->menu, data_020f7b94.unk_0);
    self->unk_4 = 0;
    func_0209c600(self->menu);
    func_0206cc44(self);
    return 1;
}
