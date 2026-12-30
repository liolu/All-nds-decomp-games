#include "m2c.h"
#include "ov004_class_state.h"

s32 SpriteAnim_GetFlagBit1(SpriteAnim *self) {
    if (self->unk_6C & 2) {
        return 1;
    }
    return 0;
}
