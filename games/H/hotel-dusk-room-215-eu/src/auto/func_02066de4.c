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

Name *func_020085d0();
s32 func_020d2714();
NameItem *func_02004f84();
void func_020d23c0();
extern char data_020f89e0[];
extern char data_020f89fc[];
extern char data_020f8a04[];
extern u8 data_02100cf8[];

void func_02066de4(NameMenu *self) {
    Name *name;
    NameItem *items;
    s32 count;
    s32 i;

    self->names = func_020085d0(data_02100cf8, data_020f89e0, 0, 1);
    name        = self->names;
    count       = 0;
    for (;;) {
        if (func_020d2714(name, data_020f89fc) == 0 && count != 0) {
            break;
        }
        name++;
        count++;
    }
    self->count = count;
    name        = self->names;
    items       = func_02004f84(count * 8);
    self->items = items;
    i           = 0;
    if (count > 0) {
        for (; i < count; i++, name++) {
            func_020d23c0(name, data_020f8a04, i);
            items[i].text = name->text;
            items[i].id   = i;
        }
    }
}
