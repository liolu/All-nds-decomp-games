#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void SceneCamera_SetFadeColor(SceneCamera *camera, Color4 *color) {
    camera->unk_BC = color->r;
    camera->unk_BD = color->g;
    camera->unk_BE = color->b;
    camera->unk_BF = color->a;
}
