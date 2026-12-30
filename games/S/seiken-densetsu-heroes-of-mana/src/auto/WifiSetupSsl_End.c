#include "m2c.h"

M2C_UNK OS_KillThread(void *, M2C_UNK);             /* extern */
M2C_UNK OS_LockMutex(void *);                       /* extern */
s32 OS_IsThreadTerminated(void *);                          /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK SOC_Shutdown(s32, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSsl_CloseSocket();                      /* extern */
extern void *data_ov123_020dfc60;

void WifiSetupSsl_End(void) {
    s32 temp_r0;

    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    OS_LockMutex(data_ov123_020dfc60 + 4);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 0x100);
    temp_r0                                  = M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C);
    if (temp_r0 >= 0) {
        SOC_Shutdown(temp_r0, 2);
    }
    if (OS_IsThreadTerminated(data_ov123_020dfc60 + 0x920) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x920, 0);
    }
    if (OS_IsThreadTerminated(data_ov123_020dfc60 + 0x860) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x860, 0);
    }
    WifiSetupSsl_CloseSocket();
    OS_UnlockMutex(data_ov123_020dfc60 + 4);
    data_ov123_020dfc60 = NULL;
}
