#include "m2c.h"

typedef struct {
    void *vtable;
    u8 index;
    s32 unk_8;
    s32 unk_C;
} Command;

void func_0204dbe4();
void func_0204dc44();
s32 func_0204e30c();
void func_0204e33c();
extern u8 data_02102d5c[];

s32 func_020a7a34(Command *self) {
    if (self->unk_8 == -1 || self->unk_C == -1) {
        func_0204dbe4(data_02102d5c, self->index);
    } else {
        if (func_0204e30c(data_02102d5c, self->index) == 1) {
            func_0204e33c(data_02102d5c, self->index, 0);
        }
        func_0204dc44(data_02102d5c, self->index, self->unk_8, self->unk_C, 0, 0, -1, 0);
    }
    return 0;
}
