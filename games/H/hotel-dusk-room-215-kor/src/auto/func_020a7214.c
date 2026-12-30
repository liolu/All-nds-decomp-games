#include "m2c.h"

typedef struct {
    void *vtable;
    u8 index;
    s32 unk_8;
    s32 unk_C;
} Command;

void func_0204d878();
void func_0204d8d8();
s32 func_0204dfa0();
void func_0204dfd0();
extern u8 data_020ffcc0[];

s32 func_020a7214(Command *self) {
    if (self->unk_8 == -1 || self->unk_C == -1) {
        func_0204d878(data_020ffcc0, self->index);
    } else {
        if (func_0204dfa0(data_020ffcc0, self->index) == 1) {
            func_0204dfd0(data_020ffcc0, self->index, 0);
        }
        func_0204d8d8(data_020ffcc0, self->index, self->unk_8, self->unk_C, 0, 0, -1, 0);
    }
    return 0;
}
