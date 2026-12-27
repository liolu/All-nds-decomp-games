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

Name *func_0200853c();
s32 func_020d056c();
NameItem *func_02004ef0();
void func_020d0218();
extern char data_020f62a4[];
extern char data_020f62c0[];
extern char data_020f62c8[];
extern u8 data_020fd818[];

void func_02065ef4(NameMenu *self) {
    Name *name;
    NameItem *items;
    s32 count;
    s32 i;

    self->names = func_0200853c(data_020fd818, data_020f62a4, 0, 1);
    name        = self->names;
    count       = 0;
    for (;;) {
        if (func_020d056c(name, data_020f62c0) == 0 && count != 0) {
            break;
        }
        name++;
        count++;
    }
    self->count = count;
    name        = self->names;
    items       = func_02004ef0(count * 8);
    self->items = items;
    i           = 0;
    if (count > 0) {
        for (; i < count; i++, name++) {
            func_020d0218(name, data_020f62c8, i);
            items[i].text = name->text;
            items[i].id   = i;
        }
    }
}
