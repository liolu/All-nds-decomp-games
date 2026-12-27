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

extern void *data_020ea5b0[];
extern void *data_020ea688[];
extern void *data_020faf3c[];
extern void *data_020fb63c[];
extern void *data_020fb658[];
extern void *data_020fbe34[];
extern void *data_020fbe50[];

void func_020aba54(Scene *self) {
    self->base.vtable      = data_020faf3c;
    self->base.loadable    = data_020ea5b0;
    self->base.vtable      = data_020fbe34;
    self->base.loadable    = data_020fbe50;
    self->command.vtable   = data_020faf3c;
    self->command.loadable = data_020ea688;
    self->command.vtable   = data_020fb63c;
    self->command.loadable = data_020fb658;
    self->unk_23           = 0;
    self->unk_C            = -1;
    self->unk_E            = 0;
    self->unk_10           = 0;
    self->unk_12           = 0;
    self->unk_14           = -0xFFF;
    self->unk_14 += 0x800;
}
