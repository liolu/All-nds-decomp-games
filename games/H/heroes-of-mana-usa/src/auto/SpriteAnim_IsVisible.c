#include "m2c.h"
#include "ov004_class_state.h"

s32 SpriteAnim_IsVisible(SpriteAnim *self) {
    if (self->unk_6C & 1) {
        return 1;
    }
    return 0;
}
