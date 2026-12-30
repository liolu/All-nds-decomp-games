#include "m2c.h"

typedef struct {
    void *vtable;
    s16 state;
    s16 unk_6;
    s16 unk_8;
    s16 step;
    s32 unk_C;
} Command;

typedef struct {
    u8 pad_00[0x60];
    Command *command;
} Loader;

void func_02083984();
void func_02007d1c();
extern Loader data_020fdf08;
extern u8 data_020fea78[];

s32 func_020a63e8(Command *self) {
    switch (self->state) {
        case 0:
            func_02083984(data_020fea78, self->unk_6, self->unk_8, &self->unk_C, -1, -1);
            self->state++;
            break;
        case 1:
            if (data_020fdf08.command == 0) {
                func_02007d1c(&data_020fdf08, self);
                self->state++;
            }
            break;
        case 2:
            break;
        case 3:
            self->state = 0;
            self->step  = 0;
            return 1;
    }
    return 0;
}
