#include "m2c.h"

typedef struct {
    u8 unk_000[0x110];
    u32 flags;
    u8 unk_114[0x38];
    s32 *handle;
} Object;

void func_020bb990(Object *self) {
    if (self->handle != 0) {
        *self->handle = 0;
        self->handle  = 0;
    }
    self->flags &= ~1;
    self->flags &= ~4;
    self->flags &= ~2;
}
