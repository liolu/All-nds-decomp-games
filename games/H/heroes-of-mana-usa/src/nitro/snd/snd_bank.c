#include "m2c.h"

s32 DC_StoreRange(void *, s32);

s32 SNDi_LockMutex();

s32 SNDi_UnlockMutex();

void SND_DestroyWaveArc(void *waveArc) {
    void *next;
    void *link;

    SNDi_LockMutex();
    link = M2C_FIELD(waveArc, void **, 0x18);
    if (link != NULL) {
        do {
            next                        = M2C_FIELD(link, void **, 4);
            M2C_FIELD(link, s32 *, 0)   = 0;
            M2C_FIELD(link, void **, 4) = NULL;
            DC_StoreRange(link, 8);
            link = next;
        } while (next != NULL);
    }
    SNDi_UnlockMutex();
}
