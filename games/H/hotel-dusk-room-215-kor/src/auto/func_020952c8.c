#include "m2c.h"

typedef struct {
    void *vtable;
    s32 unk_04[18];
    s32 unk_4C[4];
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6C;
    u8 unk_70;
} Obj;

extern s32 data_020fa28c[];

Obj *func_020952c8(Obj *self) {
    self->vtable = data_020fa28c;
    self->unk_70 = 0;
    self->unk_5C = 0;
    self->unk_60 = 0;
    self->unk_64 = 0;
    __builtin__clear(self->unk_4C, sizeof(self->unk_4C));
    return self;
}
