/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 Sound_SetBgmVolume(s32);

void BGM_volume(s32 volume) {
    Sound_SetBgmVolume(volume);
}
