#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
} Command;

void func_02009c6c();
void func_02009d88();
s32 func_02009dc4();
void func_02009df8();
void func_02009e14();
extern u8 data_020fdc60[];

s32 func_020a5140(Command *self) {
    switch (self->kind) {
        case 0:
            func_02009c6c(data_020fdc60, self->unk_6);
            break;
        case 1:
            func_02009d88(data_020fdc60, self->unk_6);
            return 0;
        case 2:
            return func_02009dc4(data_020fdc60);
        case 3:
            func_02009df8(data_020fdc60, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_02009e14(data_020fdc60, self->unk_6, self->unk_8);
            break;
    }
    return 0;
}
