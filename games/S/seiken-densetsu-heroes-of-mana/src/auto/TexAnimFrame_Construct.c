#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gTexAnimFrameVtable;

void TexAnimFrame_Construct(TexAnimFrame *self) {
    self->unk_0       = &gTexAnimFrameVtable;
    self->duration    = 0;
    self->width       = 0;
    self->height      = 0;
    self->pixels      = 0;
    self->colorCount  = 0;
    self->paletteData = 0;
}
