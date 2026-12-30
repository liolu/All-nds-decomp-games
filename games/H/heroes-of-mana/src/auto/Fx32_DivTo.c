#include "m2c.h"

s32 Fx32_Div(s32, s32);

void Fx32_DivTo(s32 *outQuotient, s32 *dividend, s32 divisor) {
    *outQuotient = Fx32_Div(*dividend, divisor);
}
