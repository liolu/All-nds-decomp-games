#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
} Command;

void func_02009c44();
void func_02009d60();
s32 func_02009d9c();
void func_02009dd0();
void func_02009dec();
extern u8 data_020fe0a0[];

s32 func_020a6668(Command *self) {
    switch (self->kind) {
        case 0:
            func_02009c44(data_020fe0a0, self->unk_6);
            break;
        case 1:
            func_02009d60(data_020fe0a0, self->unk_6);
            return 0;
        case 2:
            return func_02009d9c(data_020fe0a0);
        case 3:
            func_02009dd0(data_020fe0a0, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_02009dec(data_020fe0a0, self->unk_6, self->unk_8);
            break;
    }
    return 0;
}
