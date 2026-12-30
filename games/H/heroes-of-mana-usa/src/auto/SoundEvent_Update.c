#include "m2c.h"
s32 SoundEventData_GetSoundNo(s32);
void Ring_SoundEffect(s32);
s32 SoundEventData_GetInterval(s32);
typedef struct {
    u8 pad_0[0x14];
    s32 data;
    s32 playCount;
    s32 frame;
} SoundEvent;

void SoundEvent_Update(SoundEvent *self) {
    s32 t;
    s32 n;
    n           = self->frame + 1;
    self->frame = n;
    t           = self->data;
    if (n == 0) {
        Ring_SoundEffect(SoundEventData_GetSoundNo(t));
        self->playCount += 1;
        return;
    }
    if (self->frame == SoundEventData_GetInterval(t)) {
        self->frame = -1;
    }
}
