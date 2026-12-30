#include "m2c.h"

typedef struct {
    void *vtable;
    s8 text[0x20];
    s8 name[0x20];
    u8 unk_44;
    u8 unk_45;
    u16 unk_46;
    u8 pad_48[6];
    u16 unk_4E;
    s32 done;
} Command;

s32 func_020a3a10();
void func_02093188();
void func_02093130();
void func_0209339c();
extern u8 data_0210fe70[];

s32 func_020a4bdc(Command *self, s32 arg1) {
    if (self->done == 0) {
        u8 *manager;
        if (self->name[0] == '\\') {
            manager = data_0210fe70;
            func_02093188(manager, self->unk_44, self->unk_45, self->text, self->name, func_020a3a10(self, arg1, 0),
                          self->unk_46, self->unk_4E);
        } else {
            manager = data_0210fe70;
            func_02093130(manager, self->unk_44, self->unk_45, self->text, self->name, self->unk_46, self->unk_4E);
        }
        func_0209339c(manager);
        self->done = 1;
    }
    return 0;
}
