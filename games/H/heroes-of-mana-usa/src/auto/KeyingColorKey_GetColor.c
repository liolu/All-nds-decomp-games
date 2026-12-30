#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void KeyingColorKey_GetColor(Color4 *outColor, KeyingColorKey *self) {
    outColor->r = self->unk_8;
    outColor->g = self->unk_9;
    outColor->b = self->unk_A;
    outColor->a = self->unk_B;
}
