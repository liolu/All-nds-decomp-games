#include "m2c.h"

typedef struct Object {
    void *vtable;
    s32 unk_4;
    u32 flags;
} Object;

extern M2C_UNK data_020f7900;

static inline void SetFlag(u32 *p, u32 f) {
    *p |= f;
}

void func_02065880(Object *self) {
    self->vtable = &data_020f7900;
    self->flags  = 0;
    SetFlag(&self->flags, 1);
}
