#include "m2c.h"

s32 MI_SetWramBank(s32);

s32 MI_StopDma(s32);

void MI_Init(void) {
    MI_SetWramBank(3);
    MI_StopDma(0);
}
