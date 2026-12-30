#include "m2c.h"

void G2x_SetBlendAlpha_(s32 *reg, s32 plane1, s32 plane2, s32 ev1, s32 ev2) {
    *reg = plane1 | 0x40 | (plane2 << 8) | ((ev1 | (ev2 << 8)) << 0x10);
}
