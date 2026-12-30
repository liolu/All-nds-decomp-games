/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_CreateThread(void *, s32 *, void **, void *, s32, s32);
s32 OS_InitMutex(void *);
s32 OS_WakeupThreadDirect(void *);
s32 OS_IsThreadTerminated(void *);
extern void *sAuthWork;
extern s32 DWCi_Auth_Thread;

void DWCi_Auth_StartThread(void) {
    OS_InitMutex(sAuthWork + 0x13D8);
    M2C_FIELD(sAuthWork, s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(sAuthWork, s32 *, 0x1384) != 0) && (OS_IsThreadTerminated(sAuthWork + 0x1318) == 0)) {
        return;
    }
    OS_CreateThread(sAuthWork + 0x1318, &DWCi_Auth_Thread, &sAuthWork, sAuthWork + 0x1000, 0x1000, 0x10);
    OS_WakeupThreadDirect(sAuthWork + 0x1318);
}
