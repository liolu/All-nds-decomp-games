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

s32 func_020b5b24();
s32 func_020b5b38();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
void func_020685dc();
extern u8 data_020f6ef4[];
extern u8 data_02100eb4[];

void func_02068498(ListMenu *self) {
    u8 *const source = data_02100eb4;
    s32 i;

    self->count = func_020b5b24(source);
    for (i = 0; i < self->count; i++) {
        s32 id                = func_020b5b38(source, i);
        self->entries[i].text = self->text[i];
        self->entries[i].id   = id;
    }
    func_0209a508(self->menu, data_020f6ef4);
    func_0209a4ec(self->menu, self->entries, self->count, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    func_020685dc(self);
}
