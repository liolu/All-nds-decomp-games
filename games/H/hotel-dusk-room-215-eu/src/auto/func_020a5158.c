#include "m2c.h"

typedef struct {
    u8 pad_0000[0x36D0];
    s16 mode;
} Script;

void func_020a5158(Script *self, s32 mode) {
    switch (mode) {
        case 0:
        case 1:
            self->mode = mode;
            break;
        default:
            self->mode = 0;
            break;
    }
}
