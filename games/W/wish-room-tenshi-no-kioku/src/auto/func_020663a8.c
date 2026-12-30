#include "m2c.h"

typedef struct Name {
    char text[0x30];
} Name;

typedef struct NameItem {
    char *text;
    s32 id;
} NameItem;

typedef struct NameMenu {
    u8 pad_0[0x30];
    NameItem *items;
    s32 count;
    s32 unk_38;
    Name *names;
} NameMenu;

Name *func_02008524();
s32 func_020d0858();
NameItem *func_02004ed8();
void func_020d0504();
extern char data_020f6c80[];
extern char data_020f6c9c[];
extern char data_020f6c9c[];
extern u8 data_020fdd2c[];

void func_020663a8(NameMenu *self) {
    Name *name;
    NameItem *items;
    s32 count;
    s32 i;

    self->names = func_02008524(data_020fdd2c, data_020f6c80, 0, 1);
    name        = self->names;
    count       = 0;
    for (;;) {
        if (func_020d0858(name, data_020f6c9c) == 0 && count != 0) {
            break;
        }
        name++;
        count++;
    }
    self->count = count;
    name        = self->names;
    items       = func_02004ed8(count * 8);
    self->items = items;
    i           = 0;
    if (count > 0) {
        for (; i < count; i++, name++) {
            items[i].text = name->text;
            items[i].id   = i;
        }
    }
}
