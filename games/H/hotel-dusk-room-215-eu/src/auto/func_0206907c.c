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

s32 func_020994f4(void *self, u8 id);
s32 func_020b787c();
void func_020d23c0();
void func_0209c4e8();
extern u8 data_020f8c80[];
extern u8 data_020f8c88[];
extern u8 data_02103e94[];
extern u8 data_02113694[];

void func_0206907c(ListMenu *self) {
    u8 *const names = data_02103e94;
    s32 i;

    for (i = 0; i < self->count; i++) {
        s32 id = self->entries[i].id;

        if (func_020994f4(data_02113694, id) != 0) {
            func_020d23c0(self->text[i], data_020f8c80, func_020b787c(names, id));
        } else {
            func_020d23c0(self->text[i], data_020f8c88, func_020b787c(names, id));
        }
    }
    func_0209c4e8(self->menu);
}
