#include "m2c.h"

extern s32 sCaptureLock;
extern s32 sAlarmLock;
extern s32 sChannelLock;
s32 SND_UnlockChannel(s32, s32);

void NNSi_SndInitResourceMgr(void) {
    sChannelLock = 0;
    sCaptureLock = 0;
    sAlarmLock   = 0;
}

void NNS_SndFreeAlarm(s32 bits) {
    sAlarmLock &= ~(1 << bits);
}

void NNS_SndUnlockCapture(s32 bits) {
    sCaptureLock &= ~bits;
}

void NNS_SndUnlockChannel(s32 bits) {
    if (bits == 0) {
        return;
    }
    SND_UnlockChannel(bits, 0);
    sChannelLock &= ~bits;
}
