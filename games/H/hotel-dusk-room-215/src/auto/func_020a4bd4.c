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

s32 func_020a3a08();
void func_020930bc();
void func_02093064();
void func_020932d0();
extern u8 data_0210fdf0[];

s32 func_020a4bd4(Command *self, s32 arg1) {
    if (self->done == 0) {
        u8 *manager;
        if (self->name[0] == '\\') {
            manager = data_0210fdf0;
            func_020930bc(manager, self->unk_44, self->unk_45, self->text, self->name, func_020a3a08(self, arg1, 0),
                          self->unk_46, self->unk_4E);
        } else {
            manager = data_0210fdf0;
            func_02093064(manager, self->unk_44, self->unk_45, self->text, self->name, self->unk_46, self->unk_4E);
        }
        func_020932d0(manager);
        self->done = 1;
    }
    return 0;
}
