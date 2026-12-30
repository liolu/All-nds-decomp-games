#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void BattleUnit_GetColor(Color4 *outColor, BattleUnit *self) {
    outColor->r = self->unk_10;
    outColor->g = self->unk_11;
    outColor->b = self->unk_12;
    outColor->a = self->unk_13;
}
