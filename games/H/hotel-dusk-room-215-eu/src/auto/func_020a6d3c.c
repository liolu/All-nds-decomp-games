#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
    s16 unk_A;
    s16 unk_C;
} Command;

void func_0200a0f4();
void func_0200a3b8();
void func_0200a4b8();
void func_0200a618();
void func_0200a52c();
s32 func_020ba330();
extern u8 data_02101140[];

s32 func_020a6d3c(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200a0f4(data_02101140, self->unk_6, self->unk_8);
            break;
        case 1:
            func_0200a3b8(data_02101140, self->unk_6, self->unk_8, self->unk_A);
            break;
        case 2:
            func_0200a4b8(data_02101140, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 3:
            func_0200a618(data_02101140, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_0200a52c(data_02101140, self->unk_6, self->unk_8, self->unk_A, self->unk_C);
            break;
        case 5:
            if (func_020ba330(self->unk_6) != 0) {
                return 1;
            }
            break;
    }
    return 0;
}
