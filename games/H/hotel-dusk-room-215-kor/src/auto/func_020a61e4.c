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

s32 func_020a54bc();
void func_02094878();
void func_02094820();
void func_02094a8c();
extern u8 data_0211025c[];

s32 func_020a61e4(Command *self, s32 arg1) {
    if (self->done == 0) {
        u8 *manager;
        if (self->name[0] == '\\') {
            manager = data_0211025c;
            func_02094878(manager, self->unk_44, self->unk_45, self->text, self->name, func_020a54bc(self, arg1, 0),
                          self->unk_46, self->unk_4E);
        } else {
            manager = data_0211025c;
            func_02094820(manager, self->unk_44, self->unk_45, self->text, self->name, self->unk_46, self->unk_4E);
        }
        func_02094a8c(manager);
        self->done = 1;
    }
    return 0;
}
