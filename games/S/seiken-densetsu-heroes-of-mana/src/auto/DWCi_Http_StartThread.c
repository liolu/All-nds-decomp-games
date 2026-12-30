/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_CreateThread(void *, M2C_UNK *, void *, void *, s32, s32); /* extern */
M2C_UNK OS_InitMutex(void *);                       /* extern */
M2C_UNK OS_WakeupThreadDirect(void *);              /* extern */
s32 OS_IsThreadTerminated(void *);                          /* extern */
extern s32 data_ov123_020dcb6c;
extern M2C_UNK DWCi_Http_Thread;

void DWCi_Http_StartThread(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1c0c) = 0;
    OS_InitMutex(arg0 + 0x1bf4);
    OS_InitMutex(arg0 + 0x1a14);
    if (M2C_FIELD(arg0, s32 *, 0x1018) == 1) {
        data_ov123_020dcb6c = 1;
    } else {
        data_ov123_020dcb6c = 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1ba0) != 0) && (OS_IsThreadTerminated(arg0 + 0x1b34) == 0)) {
        return;
    }
    OS_CreateThread(arg0 + 0x1b34, &DWCi_Http_Thread, arg0, arg0 + 0x1000, 0x1000, arg1);
    OS_WakeupThreadDirect(arg0 + 0x1b34);
}
