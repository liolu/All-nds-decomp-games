#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void SpriteModel_GetColor(Color4 *outColor, SpriteModel *model) {
    outColor->r = model->unk_C;
    outColor->g = model->unk_D;
    outColor->b = model->unk_E;
    outColor->a = model->unk_F;
}
