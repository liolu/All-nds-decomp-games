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

s32 func_020979fc(void *self, u8 id);
s32 func_020b5acc();
void func_020d0504();
void func_0209a9ac();
extern u8 data_020f6f00[];
extern u8 data_020f6f08[];
extern u8 data_02100eb4[];
extern u8 data_0211020c[];

void func_020685dc(ListMenu *self) {
    u8 *const names = data_02100eb4;
    s32 i;

    for (i = 0; i < self->count; i++) {
        s32 id = self->entries[i].id;

        if (func_020979fc(data_0211020c, id) != 0) {
            func_020d0504(self->text[i], data_020f6f00, func_020b5acc(names, id));
        } else {
            func_020d0504(self->text[i], data_020f6f08, func_020b5acc(names, id));
        }
    }
    func_0209a9ac(self->menu);
}
