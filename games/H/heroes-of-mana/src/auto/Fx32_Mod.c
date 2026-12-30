#include "m2c.h"

s32 SVC_Mod();

void Fx32_Mod(void *dividend, s32 divisor) {
    if (divisor == 0) {
        return;
    }
    SVC_Mod();
}
