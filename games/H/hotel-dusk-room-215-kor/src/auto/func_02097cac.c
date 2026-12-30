#include "m2c.h"

typedef struct {
    const void *vtable;
    u8 pad_04[0x20];
    void *buffers[2];
} Self;

extern const u8 data_020fa4bc[];
void func_02004f08(void *ptr);

Self *func_02097cac(Self *self) {
    s32 i;

    self->vtable = data_020fa4bc;
    for (i = 0; i < 2; i++) {
        if (self->buffers[i] != NULL) {
            func_02004f08(self->buffers[i]);
        }
    }
    func_02004f08(self);
    return self;
}
