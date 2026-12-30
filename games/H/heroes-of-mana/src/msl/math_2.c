#include "m2c.h"

s32 _f2d(s32);

extern s32 __float_nan;

void nan(void) {
    _f2d(__float_nan);
}
