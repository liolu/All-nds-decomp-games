#include "m2c.h"

s32 WcmCpsifUnlockMutexInIRQ(s32 *);
extern M2C_UNK sWcmNullPacketMutex;

void WcmCpsifKACallback(void) {
    WcmCpsifUnlockMutexInIRQ(&sWcmNullPacketMutex);
}
