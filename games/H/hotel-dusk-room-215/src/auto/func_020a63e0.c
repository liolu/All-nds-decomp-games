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

void func_02083534();
void func_02007d34();
extern Loader data_020fda08;
extern u8 data_020fe578[];

s32 func_020a63e0(Command *self) {
    switch (self->state) {
        case 0:
            func_02083534(data_020fe578, self->unk_6, self->unk_8, &self->unk_C, -1, -1);
            self->state++;
            break;
        case 1:
            if (data_020fda08.command == 0) {
                func_02007d34(&data_020fda08, self);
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
