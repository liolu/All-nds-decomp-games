#include "m2c.h"
#include "ov004_class_state.h"

s32 TexAnimPlayer_LoadFrameTexture(void *);
s32 TexAnimPlayer_ReleaseTexture(void *);
s32 TexAnimData_GetNextFrame(s32, s32);
s32 TexAnimFrame_GetDuration();

void TexAnimPlayer_Update(TexAnimPlayer *self) {
    self->frame += 1;
    self->unk_10 += 1;
    if (self->unk_C == 0) {
        return;
    }
    if ((s32) self->unk_10 < TexAnimFrame_GetDuration()) {
        return;
    }
    self->unk_C  = TexAnimData_GetNextFrame(self->frameCount, self->unk_C);
    self->unk_10 = 0;
    if (self->unk_C == 0) {
        return;
    }
    TexAnimPlayer_ReleaseTexture(self);
    TexAnimPlayer_LoadFrameTexture(self);
}
