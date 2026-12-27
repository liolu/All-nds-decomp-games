#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
    s16 unk_C;
} Command;

void func_0200a060();
void func_0200a2f0();
void func_0200a3f0();
void func_0200a550();
void func_0200a464();
s32 func_020b828c();
extern u8 data_020fdc60[];

s32 func_020a51f8(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200a060(data_020fdc60, self->unk_6, self->unk_8);
            break;
        case 1:
            func_0200a2f0(data_020fdc60, self->unk_6, self->unk_8, self->unk_A);
            break;
        case 2:
            func_0200a3f0(data_020fdc60, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 3:
            func_0200a550(data_020fdc60, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_0200a464(data_020fdc60, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 5:
            if (func_020b828c(self->unk_6) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
