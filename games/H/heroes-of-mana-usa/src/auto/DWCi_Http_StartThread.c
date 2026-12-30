/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_CreateThread(void *, s32 *, void *, void *, s32, s32);
s32 OS_InitMutex(void *);
s32 OS_WakeupThreadDirect(void *);
s32 OS_IsThreadTerminated(void *);
extern s32 data_ov123_020e1670;
extern s32 DWCi_Http_Thread;

void DWCi_Http_StartThread(void *http, s32 priority) {
    M2C_FIELD(http, s32 *, 0x1C10) = 0;
    OS_InitMutex(http + 0x1BF8);
    OS_InitMutex(http + 0x1A18);
    if (M2C_FIELD(http, s32 *, 0x1018) == 1) {
        data_ov123_020e1670 = 1;
    } else {
        data_ov123_020e1670 = 0;
    }
    if ((M2C_FIELD(http, s32 *, 0x1BA4) != 0) && (OS_IsThreadTerminated(http + 0x1B38) == 0)) {
        return;
    }
    OS_CreateThread(http + 0x1B38, &DWCi_Http_Thread, http, http + 0x1000, 0x1000, priority);
    OS_WakeupThreadDirect(http + 0x1B38);
}
