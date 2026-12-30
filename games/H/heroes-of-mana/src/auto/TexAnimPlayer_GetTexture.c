#include "m2c.h"
#include "ov004_class_state.h"

s32 TexAnimPlayer_GetTexture(TexAnimPlayer *self) {
    return ((s32) self->texture);
}
