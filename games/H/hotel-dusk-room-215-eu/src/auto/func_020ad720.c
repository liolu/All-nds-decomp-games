#include "m2c.h"

typedef struct {
    void *vtable;
    void *loadable;
} Base;

typedef struct {
    Base base;
    s32 unk_8;
    s16 unk_C;
    s16 unk_E;
    s16 unk_10;
    s16 unk_12;
    s32 unk_14;
    Base command;
    u8 pad_20[3];
    u8 unk_23;
} Scene;

extern void *data_020ed360[];
extern void *data_020ed438[];
extern void *data_020fdb0c[];
extern void *data_020fe20c[];
extern void *data_020fe228[];
extern void *data_020fea04[];
extern void *data_020fea20[];

void func_020ad720(Scene *self) {
    self->base.vtable      = data_020fdb0c;
    self->base.loadable    = data_020ed360;
    self->base.vtable      = data_020fea04;
    self->base.loadable    = data_020fea20;
    self->command.vtable   = data_020fdb0c;
    self->command.loadable = data_020ed438;
    self->command.vtable   = data_020fe20c;
    self->command.loadable = data_020fe228;
    self->unk_23           = 0;
    self->unk_C            = -1;
    self->unk_E            = 0;
    self->unk_10           = 0;
    self->unk_12           = 0;
    self->unk_14           = -0xFFF;
    self->unk_14 += 0x800;
}
