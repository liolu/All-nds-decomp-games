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

void func_02084254();
void func_02007d0c();
extern Loader data_020fde48;
extern u8 data_020fe9bc[];

s32 func_020a76d4(Command *self) {
    switch (self->state) {
        case 0:
            func_02084254(data_020fe9bc, self->unk_6, self->unk_8, &self->unk_C, -1, -1);
            self->state++;
            break;
        case 1:
            if (data_020fde48.command == 0) {
                func_02007d0c(&data_020fde48, self);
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
