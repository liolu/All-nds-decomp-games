#include "m2c.h"

typedef struct {
    void *vtable;
    u16 kind;
    s16 unk_6;
    s16 unk_8;
} Command;

void func_02009c54();
void func_02009d70();
s32 func_02009dac();
void func_02009de0();
void func_02009dfc();
extern u8 data_020fe160[];

s32 func_020a5148(Command *self) {
    switch (self->kind) {
        case 0:
            func_02009c54(data_020fe160, self->unk_6);
            break;
        case 1:
            func_02009d70(data_020fe160, self->unk_6);
            return 0;
        case 2:
            return func_02009dac(data_020fe160);
        case 3:
            func_02009de0(data_020fe160, self->unk_6 != 0 ? 1 : 0);
            break;
        case 4:
            func_02009dfc(data_020fe160, self->unk_6, self->unk_8);
            break;
    }
    return 0;
}
