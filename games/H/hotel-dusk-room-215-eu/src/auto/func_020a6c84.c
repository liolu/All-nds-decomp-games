#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
} Command;

void func_02009d00();
void func_02009e1c();
s32 func_02009e58();
void func_02009e8c();
void func_02009ea8();
extern u8 data_02101140[];

s32 func_020a6c84(Command *self) {
    switch (self->kind) {
        case 0:
            func_02009d00(data_02101140, self->unk_6);
            break;
        case 1:
            func_02009e1c(data_02101140, self->unk_6);
            return 0;
        case 2:
            return func_02009e58(data_02101140);
        case 3:
            func_02009e8c(data_02101140, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_02009ea8(data_02101140, self->unk_6, self->unk_8);
            break;
    }
    return 0;
}
