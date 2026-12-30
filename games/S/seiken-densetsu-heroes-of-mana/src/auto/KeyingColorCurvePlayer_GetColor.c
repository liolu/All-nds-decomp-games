#include "m2c.h"

typedef struct {
    u8 r, g, b, a;
} Color4;

typedef struct {
    u8 pad_0[0x18];
    u8 red;
    u8 green;
    u8 blue;
    u8 alpha;
} KeyingColorCurvePlayer;

void KeyingColorCurvePlayer_GetColor(Color4 *outColor, KeyingColorCurvePlayer *self) {
    outColor->r = self->red;
    outColor->g = self->green;
    outColor->b = self->blue;
    outColor->a = self->alpha;
}
