#include "m2c.h"

s32 PushCommand_impl(s32, s32, s32, s32, s32);

void SNDi_SetTrackParam(s32 playerNo, s32 trackBitMask, s32 offset, s32 data, s32 size) {
    PushCommand_impl(7, playerNo | (size << 0x18), trackBitMask, offset, data);
}
