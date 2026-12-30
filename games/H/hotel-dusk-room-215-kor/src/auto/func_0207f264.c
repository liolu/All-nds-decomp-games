#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 colors;
    u16 width;
    u16 height;
    s32 unk_08;
    s32 size;
    u8 data[1];
} File;

typedef struct {
    s32 unk_00;
    u16 width;
    u16 height;
    u8 *unk_08;
    s32 unk_0C;
    u8 *data;
    s32 size;
    File *file;
    u8 *buffer;
} Obj;

void func_020ce2a4();

void func_0207f264(Obj *self, File *file, u8 *buffer) {
    u8 *data;

    if (file != 0) {
        self->file = file;
    } else {
        file = self->file;
    }
    data = file->data;
    if (file->colors == 0x10) {
        self->unk_00 = 0x100;
    } else if (file->colors == 0x100) {
        self->unk_00 = 0x200;
    }
    self->width  = file->width;
    self->height = file->height;
    self->data   = data;
    self->size   = file->size;
    self->buffer = buffer;
    data += self->size;
    if (buffer == 0) {
        self->buffer = 0;
    } else {
        u8 *old;

        func_020ce2a4(self->buffer, self->data, self->size);
        old          = self->data;
        self->data   = self->buffer;
        self->buffer = old;
    }
    self->unk_08 = data;
    self->unk_0C = file->unk_08;
}
