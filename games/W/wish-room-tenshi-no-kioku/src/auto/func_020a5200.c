#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
    s16 unk_C;
} Command;

void func_0200a048();
void func_0200a30c();
void func_0200a40c();
void func_0200a56c();
void func_0200a480();
s32 func_020b8578();
extern u8 data_020fe160[];

s32 func_020a5200(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200a048(data_020fe160, self->unk_6, self->unk_8);
            break;
        case 1:
            func_0200a30c(data_020fe160, self->unk_6, self->unk_8, self->unk_A);
            break;
        case 2:
            func_0200a40c(data_020fe160, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 3:
            func_0200a56c(data_020fe160, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_0200a480(data_020fe160, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 5:
            if (func_020b8578(self->unk_6) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
