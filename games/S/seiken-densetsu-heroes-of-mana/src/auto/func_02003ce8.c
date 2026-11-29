#include "m2c.h"

extern s32 sCaptureLock;

extern s32 data_020385b4;

extern s32 sChannelLock;

M2C_UNK SND_UnlockChannel(s32, M2C_UNK);

void func_02003ce8(s32 arg0) {
    data_020385b4 &= ~(1 << arg0);
}
