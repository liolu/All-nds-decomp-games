#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void ObjModel_GetColor(Color4 *outColor, ObjModel *self) {
    outColor->r = self->unk_1C;
    outColor->g = self->unk_1D;
    outColor->b = self->unk_1E;
    outColor->a = self->unk_1F;
}
