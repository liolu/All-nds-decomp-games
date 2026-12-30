#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
    s16 unk_C;
} Command;

void func_0200a038();
void func_0200a300();
void func_0200a400();
void func_0200a560();
void func_0200a474();
s32 func_020b9238();
extern u8 data_020fe0a0[];

s32 func_020a6720(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200a038(data_020fe0a0, self->unk_6, self->unk_8);
            break;
        case 1:
            func_0200a300(data_020fe0a0, self->unk_6, self->unk_8, self->unk_A);
            break;
        case 2:
            func_0200a400(data_020fe0a0, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 3:
            func_0200a560(data_020fe0a0, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_0200a474(data_020fe0a0, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 5:
            if (func_020b9238(self->unk_6) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
