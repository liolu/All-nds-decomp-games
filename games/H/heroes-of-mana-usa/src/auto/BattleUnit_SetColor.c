#include "m2c.h"
#include "ov004_class_state.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

void BattleUnit_SetColor(BattleUnit *self, Color4 *color) {
    self->unk_10 = color->r;
    self->unk_11 = color->g;
    self->unk_12 = color->b;
    self->unk_13 = color->a;
    self->unk_B8 |= 0x40;
}
