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

Name *func_02008514();
s32 func_020d09c0();
NameItem *func_02004ec8();
void func_020d066c();
extern char data_020f63b0[];
extern char data_020f63cc[];
extern char data_020f63d4[];
extern u8 data_020fdc58[];

void func_02066abc(NameMenu *self) {
    Name *name;
    NameItem *items;
    s32 count;
    s32 i;

    self->names = func_02008514(data_020fdc58, data_020f63b0, 0, 1);
    name        = self->names;
    count       = 0;
    for (;;) {
        if (func_020d09c0(name, data_020f63cc) == 0 && count != 0) {
            break;
        }
        name++;
        count++;
    }
    self->count = count;
    name        = self->names;
    items       = func_02004ec8(count * 8);
    self->items = items;
    i           = 0;
    if (count > 0) {
        for (; i < count; i++, name++) {
            func_020d066c(name, data_020f63d4, i);
            items[i].text = name->text;
            items[i].id   = i;
        }
    }
}
