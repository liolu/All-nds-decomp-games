#include "m2c.h"

typedef struct Entry {
    void *text;
    s32 id;
} Entry;

typedef struct ListMenu {
    u8 pad_0[8];
    u8 menu[0x28];
    s16 count;
    Entry entries[0x58];
    u8 text[1][0x20];
} ListMenu;

s32 func_020b7084();
s32 func_020b7098();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_02068d3c();
extern u8 data_020f65d4[];
extern u8 data_02100df8[];

void func_02068bf8(ListMenu *self) {
    u8 *const source = data_02100df8;
    s32 i;

    self->count = func_020b7084(source);
    for (i = 0; i < self->count; i++) {
        s32 id                = func_020b7098(source, i);
        self->entries[i].text = self->text[i];
        self->entries[i].id   = id;
    }
    func_0209bfa8(self->menu, data_020f65d4);
    func_0209bf8c(self->menu, self->entries, self->count, 4);
    func_0209c708(self->menu, 1, 0xFF);
    func_02068d3c(self);
}
