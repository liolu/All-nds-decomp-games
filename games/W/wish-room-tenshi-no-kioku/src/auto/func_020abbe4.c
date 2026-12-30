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

extern void *data_020ea7c0[];
extern void *data_020ea898[];
extern void *data_020fb730[];
extern void *data_020fbe30[];
extern void *data_020fbe4c[];
extern void *data_020fc628[];
extern void *data_020fc644[];

void func_020abbe4(Scene *self) {
    self->base.vtable      = data_020fb730;
    self->base.loadable    = data_020ea7c0;
    self->base.vtable      = data_020fc628;
    self->base.loadable    = data_020fc644;
    self->command.vtable   = data_020fb730;
    self->command.loadable = data_020ea898;
    self->command.vtable   = data_020fbe30;
    self->command.loadable = data_020fbe4c;
    self->unk_23           = 0;
    self->unk_C            = -1;
    self->unk_E            = 0;
    self->unk_10           = 0;
    self->unk_12           = 0;
    self->unk_14           = -0xFFF;
    self->unk_14 += 0x800;
}
