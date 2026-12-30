#include "m2c.h"

typedef struct {
    u8 pad_00[0x40];
    void *data;
    s32 unk_44;
    s32 unk_48;
} Self;

void func_02004f08(void *ptr);

s32 func_02038164(Self *self) {
    if (self->data != NULL) {
        func_02004f08(self->data);
        self->data   = NULL;
        self->unk_44 = 0;
        self->unk_48 = 0;
    }
    return 1;
}
