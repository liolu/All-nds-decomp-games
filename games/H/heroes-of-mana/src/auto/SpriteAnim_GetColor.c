#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void SpriteAnim_GetColor(Color4 *outColor, SpriteAnim *anim) {
    outColor->r = anim->unk_68;
    outColor->g = anim->unk_69;
    outColor->b = anim->unk_6A;
    outColor->a = anim->unk_6B;
}
