#include "m2c.h"

typedef struct {
    s32 state;
    u8 name[0x20];
    u8 text[0x20];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4C;
    void *owner;
} Loader;

extern u8 data_020fd948[];

static inline u8 First(s32 p) {
    return *(u8 *) p;
}

void func_0209d968(Loader *self, void *owner) {
    self->owner   = owner;
    self->name[0] = First((s32) data_020fd948);
    self->text[0] = First((s32) data_020fd948);
    self->unk_44  = 0;
    self->state   = 0;
    self->unk_48  = 30;
    self->unk_4C  = -1;
}
