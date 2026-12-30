/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_CreateThread(void *, s32 *, void *, void *, s32, s32);
s32 OS_InitMutex(void *);
s32 OS_WakeupThreadDirect(void *);
s32 OS_IsThreadTerminated(void *);
extern s32 data_ov123_020dcb6c;
extern s32 DWCi_Http_Thread;

void DWCi_Http_StartThread(void *http, s32 priority) {
    M2C_FIELD(http, s32 *, 0x1c0c) = 0;
    OS_InitMutex(http + 0x1bf4);
    OS_InitMutex(http + 0x1a14);
    if (M2C_FIELD(http, s32 *, 0x1018) == 1) {
        data_ov123_020dcb6c = 1;
    } else {
        data_ov123_020dcb6c = 0;
    }
    if ((M2C_FIELD(http, s32 *, 0x1ba0) != 0) && (OS_IsThreadTerminated(http + 0x1b34) == 0)) {
        return;
    }
    OS_CreateThread(http + 0x1b34, &DWCi_Http_Thread, http, http + 0x1000, 0x1000, priority);
    OS_WakeupThreadDirect(http + 0x1b34);
}