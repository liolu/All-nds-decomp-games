#include "m2c.h"

s32 DC_StoreRange(s32, s32);

s32 SNDi_LockMutex();

s32 SNDi_UnlockMutex();

void SND_SetWaveDataAddress(s32 waveArc, s32 index, s32 address) {
    SNDi_LockMutex();
    M2C_FIELD((waveArc + (index * 4)), s32 *, 0x3C) = address;
    DC_StoreRange(waveArc + 0x3C + (index * 4), 4);
    SNDi_UnlockMutex();
}
