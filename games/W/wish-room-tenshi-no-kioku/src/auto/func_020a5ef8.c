#include "m2c.h"

typedef struct {
    void *vtable;
    u8 index;
    s32 unk_8;
    s32 unk_C;
} Command;

void func_0204d418();
void func_0204d478();
s32 func_0204db24();
void func_0204db54();
extern u8 data_020ffd7c[];

s32 func_020a5ef8(Command *self) {
    if (self->unk_8 == -1 || self->unk_C == -1) {
        func_0204d418(data_020ffd7c, self->index);
    } else {
        if (func_0204db24(data_020ffd7c, self->index) == 1) {
            func_0204db54(data_020ffd7c, self->index, 0);
        }
        func_0204d478(data_020ffd7c, self->index, self->unk_8, self->unk_C, 0, 0, -1, 0);
    }
    return 0;
}
