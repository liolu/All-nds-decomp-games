#include "m2c.h"
#include "ov004_class_state.h"

void SpriteAnim_SetFlagBit1(SpriteAnim *self, s32 enabled) {
    u8 flags;
    s32 newFlags;

    flags = self->unk_6C;
    if (enabled == 1) {
        newFlags = flags | 2;
    } else {
        newFlags = flags & ~2;
    }
    self->unk_6C = newFlags;
}
