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

s32 func_02099458(void *self, u8 id);
s32 func_020b702c();
void func_020d066c();
void func_0209c44c();
extern u8 data_020f65dc[];
extern u8 data_020f65e4[];
extern u8 data_02100df8[];
extern u8 data_021105f8[];

void func_02068d3c(ListMenu *self) {
    u8 *const names = data_02100df8;
    s32 i;

    for (i = 0; i < self->count; i++) {
        s32 id = self->entries[i].id;

        if (func_02099458(data_021105f8, id) != 0) {
            func_020d066c(self->text[i], data_020f65dc, func_020b702c(names, id));
        } else {
            func_020d066c(self->text[i], data_020f65e4, func_020b702c(names, id));
        }
    }
    func_0209c44c(self->menu);
}
