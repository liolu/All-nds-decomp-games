#include "m2c.h"

u64 _s32_div_f(s32, u16);

typedef struct {
    u16 step;
    u16 length;
    u16 firstKey;
    u16 time;
    s32 value;
} AnimTrack;

void WorldMap_SampleAnimTrack(void *track, void *anim, s32 channel) {
    AnimTrack *keyTrack = (AnimTrack *) track;
    u8 *animData        = (u8 *) anim;

    keyTrack->time = (u16) (_s32_div_f(keyTrack->time + keyTrack->step, keyTrack->length) >> 32);
    switch (channel) {
        case 0:
            keyTrack->value = ((s32 *) *(void **) (animData + 0x24))[keyTrack->time + keyTrack->firstKey];
            return;
        case 1:
            keyTrack->value = ((s32 *) *(void **) (animData + 0x2C))[keyTrack->time + keyTrack->firstKey];
            return;
        case 2:
            keyTrack->value = ((s32 *) *(void **) (animData + 0x34))[keyTrack->time + keyTrack->firstKey];
            return;
    }
}
