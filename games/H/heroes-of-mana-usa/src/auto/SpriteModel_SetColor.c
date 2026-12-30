#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void SpriteModel_SetColor(SpriteModel *model, Color4 *color) {
    model->unk_C = color->r;
    model->unk_D = color->g;
    model->unk_E = color->b;
    model->unk_F = color->a;
    (*(s32(**)(void *, Color4 *))(*(u8 **) model->unk_60 + 0x28))(model->unk_60, color);
}
