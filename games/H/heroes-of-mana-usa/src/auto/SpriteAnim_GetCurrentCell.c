#include "m2c.h"
#include "ov004_class_state.h"

s32 SpriteAnim_GetCurrentCell(SpriteAnim *self) {
    return ((s32) self->currentCell);
}
