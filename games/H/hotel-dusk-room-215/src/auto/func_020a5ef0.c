#include "m2c.h"

typedef struct {
    void *vtable;
    u8 index;
    s32 unk_8;
    s32 unk_C;
} Command;

void func_0204cf7c();
void func_0204cfdc();
s32 func_0204d6a4();
void func_0204d6d4();
extern u8 data_020ff87c[];

s32 func_020a5ef0(Command *self) {
    if (self->unk_8 == -1 || self->unk_C == -1) {
        func_0204cf7c(data_020ff87c, self->index);
    } else {
        if (func_0204d6a4(data_020ff87c, self->index) == 1) {
            func_0204d6d4(data_020ff87c, self->index, 0);
        }
        func_0204cfdc(data_020ff87c, self->index, self->unk_8, self->unk_C, 0, 0, -1, 0);
    }
    return 0;
}
