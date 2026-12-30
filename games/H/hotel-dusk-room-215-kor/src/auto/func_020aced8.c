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

extern void *data_020ebd8c[];
extern void *data_020ebe3c[];
extern void *data_020faf84[];
extern void *data_020fb65c[];
extern void *data_020fb678[];
extern void *data_020fc2d4[];
extern void *data_020fc2f0[];

void func_020aced8(Scene *self) {
    self->base.vtable      = data_020faf84;
    self->base.loadable    = data_020ebd8c;
    self->base.vtable      = data_020fc2d4;
    self->base.loadable    = data_020fc2f0;
    self->command.vtable   = data_020faf84;
    self->command.loadable = data_020ebe3c;
    self->command.vtable   = data_020fb65c;
    self->command.loadable = data_020fb678;
    self->unk_23           = 0;
    self->unk_C            = -1;
    self->unk_E            = 0;
    self->unk_10           = 0;
    self->unk_12           = 0;
    self->unk_14           = -0xFFF;
    self->unk_14 += 0x800;
}
