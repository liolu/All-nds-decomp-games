#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 unk_C;
    s32 unk_10;
    s32 unk_14;
} TrailEffect;

void TrailEffect_Init(TrailEffect *self, s32 param, s32 model) {
    self->unk_C  = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    self->unk_0  = param;
    self->unk_4  = model;
    self->unk_8  = -1;
}
