#include "m2c.h"

typedef struct {
    s32 unk_00[15];
} Params;

typedef struct {
    void *vtable;
    u16 kind;
    s16 id;
    Params params;
    s16 unk_44;
    s16 unk_46;
} Command;

void func_0200ae78();
void func_0200afb0();
void func_0200aed4(void *, Params);
void func_0200b198(void *, Params, s32, s32);
s32 func_0200afe8();
extern u8 data_020fdc6c[];

s32 func_020a6c9c(Command *self) {
    switch (self->kind) {
        case 0:
            func_0200ae78(data_020fdc6c, self->id);
            break;
        case 1:
            func_0200afb0(data_020fdc6c);
            break;
        case 2:
            func_0200afb0(data_020fdc6c);
            func_0200aed4(data_020fdc6c, self->params);
        case 3:
            func_0200afb0(data_020fdc6c);
            func_0200b198(data_020fdc6c, self->params, self->unk_44, self->unk_46);
            break;
        case 4:
            return func_0200afe8(data_020fdc6c);
    }
    return 0;
}
