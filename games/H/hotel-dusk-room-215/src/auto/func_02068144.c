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
    char text[1][0x20];
} ListMenu;

s32 func_020979f4(void *self, u8 id);
s32 func_020b5778();
void func_020d0218();
void func_0209a9a4();
extern u8 data_020f652c[];
extern u8 data_020f6534[];
extern u8 data_021009b4[];
extern u8 data_0211018c[];

void func_02068144(ListMenu *self) {
    u8 *const names = data_021009b4;
    s32 i;

    for (i = 0; i < self->count; i++) {
        s32 id = self->entries[i].id;

        if (func_020979f4(data_0211018c, id) != 0) {
            func_020d0218(self->text[i], data_020f652c, func_020b5778(names, id));
        } else {
            func_020d0218(self->text[i], data_020f6534, func_020b5778(names, id));
        }
    }
    func_0209a9a4(self->menu);
}
