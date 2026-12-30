#include "m2c.h"

s32 OS_InitMutex(s32 *);

s32 SND_CommandInit();

s32 SND_AlarmInit();

extern s32 sSndMainInitialized;
extern s32 sSndMutex;
s32 OS_LockMutex(s32 *);
s32 OS_UnlockMutex(s32 *);

void SND_Init(void) {
    if (sSndMainInitialized != 0) {
        return;
    }
    sSndMainInitialized = 1;
    OS_InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}

void SNDi_LockMutex(void) {
    OS_LockMutex(&sSndMutex);
}

void SNDi_UnlockMutex(void) {
    OS_UnlockMutex(&sSndMutex);
}
