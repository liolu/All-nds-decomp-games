#include "m2c.h"

s32 SVC_Div();

void Fx32_Div(void *dividend, s32 divisor) {
    if (divisor == 0) {
        return;
    }
    SVC_Div();
}
