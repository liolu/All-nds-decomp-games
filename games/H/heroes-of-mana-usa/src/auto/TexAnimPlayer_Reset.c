#include "m2c.h"
#include "ov004_class_state.h"

s32 TexAnimPlayer_LoadFrameTexture(void *);
s32 TexAnimPlayer_ReleaseTexture(void *);
s32 TexAnimData_GetFirstFrame(s32);

void TexAnimPlayer_Reset(TexAnimPlayer *self) {
    self->frame  = -1;
    self->unk_C  = TexAnimData_GetFirstFrame(self->frameCount);
    self->unk_10 = 0;
    TexAnimPlayer_ReleaseTexture(self);
    TexAnimPlayer_LoadFrameTexture(self);
}
