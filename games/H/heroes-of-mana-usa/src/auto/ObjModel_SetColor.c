#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void ObjModel_SetColor(ObjModel *self, Color4 *color) {
    self->unk_1C = color->r;
    self->unk_1D = color->g;
    self->unk_1E = color->b;
    self->unk_1F = color->a;
}
