#include "engine.h"
#include "m2c.h"

void PushCommand_impl(s32, s32, s32, s32, s32);

void SND_LockChannel(s32 chBitMask, s32 flags) {
    PushCommand_impl(0x1A, chBitMask, flags, 0, 0);
}

void SND_UnlockChannel(s32 chBitMask, s32 flags) {
    PushCommand_impl(0x1B, chBitMask, flags, 0, 0);
}
