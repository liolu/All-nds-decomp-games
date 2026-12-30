#include "m2c.h"

typedef struct {
    u8 pad_0[0x8];
    s32 unk_8;
} GEngine;

void GEngine_SetPolygonMode(GEngine *self, u32 mode) {
    switch (mode) {
        case 0:
            self->unk_8 = 0;
            return;
        case 1:
            self->unk_8 = 1;
            return;
        case 2:
            self->unk_8 = 2;
            return;
        case 3:
            self->unk_8 = 3;
            return;
        default:
            return;
    }
}
