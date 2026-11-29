#include "m2c.h"

extern s32 data_020385b0;

extern s32 sAlarmLock;

extern s32 sChannelLock;

M2C_UNK SND_UnlockChannel(s32, M2C_UNK);

void func_02003d08(s32 arg0) {
    data_020385b0 &= ~arg0;
}
