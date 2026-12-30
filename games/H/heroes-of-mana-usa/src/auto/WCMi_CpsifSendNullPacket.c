/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 WM_SetDCFData(s32 *, void *, void *, s32);
void *WCMi_GetSystemWork();
s32 WcmCpsifUnlockMutexInIRQ(s32 *);
s32 WcmCpsifTryLockMutexInIRQ(s32 *);
extern M2C_UNK sWcmNullPacketMutex;
extern s32 WcmCpsifKACallback;

void WCMi_CpsifSendNullPacket(void) {
    void *work;

    work = WCMi_GetSystemWork();
    if (work == NULL) {
        return;
    }
    if (M2C_FIELD(work, s32 *, 0x2260) != 9) {
        return;
    }
    if (M2C_FIELD(work, u8 *, 0x226B) == 1) {
        return;
    }
    if (WcmCpsifTryLockMutexInIRQ(&sWcmNullPacketMutex) == 0) {
        return;
    }
    if (WM_SetDCFData(&WcmCpsifKACallback, work + 0x2144, work + 0xF00, 0) == 2) {
        return;
    }
    WcmCpsifUnlockMutexInIRQ(&sWcmNullPacketMutex);
}
