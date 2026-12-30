#include "m2c.h"

s32 PushCommand_impl(s32, s32, s32, s32, s32);

void SND_SetChannelVolume(s32 chBitMask, s32 volume, s32 shift) {
    PushCommand_impl(0x14, chBitMask, volume, shift, 0);
}
