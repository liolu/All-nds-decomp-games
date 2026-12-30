#include "m2c.h"
#include "ov004_class_state.h"

s32 TexAnimData_GetTotalDuration(s32);

void TexAnimPlayer_GetFrameCount(TexAnimPlayer *self) {
    TexAnimData_GetTotalDuration(self->frameCount);
}
