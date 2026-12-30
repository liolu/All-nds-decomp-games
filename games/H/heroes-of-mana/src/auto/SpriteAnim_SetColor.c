#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void SpriteAnim_SetColor(SpriteAnim *anim, Color4 *color) {
    anim->unk_68 = color->r;
    anim->unk_69 = color->g;
    anim->unk_6A = color->b;
    anim->unk_6B = color->a;
}
