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

s32 func_020b78d4();
s32 func_020b78e8();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
void func_0206907c();
extern u8 data_020f8c74[];
extern u8 data_02103e94[];

void func_02068f38(ListMenu *self) {
    u8 *const source = data_02103e94;
    s32 i;

    self->count = func_020b78d4(source);
    for (i = 0; i < self->count; i++) {
        s32 id                = func_020b78e8(source, i);
        self->entries[i].text = self->text[i];
        self->entries[i].id   = id;
    }
    func_0209c044(self->menu, data_020f8c74);
    func_0209c028(self->menu, self->entries, self->count, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    func_0206907c(self);
}
