#include "m2c.h"

typedef struct {
    u8 unk_0[3];
    u8 compressed;
    u32 size;
    u8 pad_8[8];
    u8 data[1];
} File;

typedef struct {
    u8 *dest;
    File *file;
} Loader;

void func_020cde50();
s32 func_ov000_01ffc278();

s32 func_ov000_01ffc218(Loader *self, s32 size) {
    File *file = self->file;

    if (file->compressed == 0) {
        func_020cde50(self->dest, file->data, file->size);
        self->file = NULL;
        return 1;
    }
    if (func_ov000_01ffc278(self, self->dest, file, size) == 0) {
        self->file = NULL;
        return 1;
    }
    return 0;
}
