#include "m2c.h"
#include "ov004_class_state.h"

s32 SpriteAnim_GetFrame(SpriteAnim *self) {
    return (s32) self->frame >> 0x10;
}
