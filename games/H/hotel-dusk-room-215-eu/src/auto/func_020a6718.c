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

s32 func_020a554c();
void func_02094a4c();
void func_020949f4();
void func_02094c60();
extern u8 data_021132f8[];

s32 func_020a6718(Command *self, s32 arg1) {
    if (self->done == 0) {
        u8 *manager;
        if (self->name[0] == '\\') {
            manager = data_021132f8;
            func_02094a4c(manager, self->unk_44, self->unk_45, self->text, self->name, func_020a554c(self, arg1, 0),
                          self->unk_46, self->unk_4E);
        } else {
            manager = data_021132f8;
            func_020949f4(manager, self->unk_44, self->unk_45, self->text, self->name, self->unk_46, self->unk_4E);
        }
        func_02094c60(manager);
        self->done = 1;
    }
    return 0;
}
