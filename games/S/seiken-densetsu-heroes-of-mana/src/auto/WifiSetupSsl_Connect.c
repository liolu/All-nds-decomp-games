#include "m2c.h"

M2C_UNK OS_CreateThread(void *, M2C_UNK *, M2C_UNK, void *, s32, s32); /* extern */
M2C_UNK OS_KillThread(void *, M2C_UNK);             /* extern */
s32 OS_IsThreadTerminated(void *);                          /* extern */
M2C_UNK OS_SetThreadStackWarningOffset(void *, M2C_UNK);             /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupSsl_IsIdle();                          /* extern */
M2C_UNK WifiSetupSsl_CloseSocket();                      /* extern */
M2C_UNK WifiSetupSsl_WakeThread(void *);                /* extern */
extern void *data_ov123_020dfc60;
extern M2C_UNK WifiSetupSsl_RecvThread;

void WifiSetupSsl_Connect(s32 arg0, s16 arg1, s32 arg2) {
    if (data_ov123_020dfc60 == NULL) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (arg0 == 0) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) & ~0xFFFF) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    if (WifiSetupSsl_IsIdle() == 0) {
        WifiSetupDwcError_Set(6, -0x32);
        return;
    }
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x1C)   = arg0;
    M2C_FIELD(data_ov123_020dfc60, s16 *, 0x20)   = arg1;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x19E4) = arg2;
    if (OS_IsThreadTerminated(data_ov123_020dfc60 + 0x920) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x920, 0);
    }
    if (OS_IsThreadTerminated(data_ov123_020dfc60 + 0x860) == 0) {
        OS_KillThread(data_ov123_020dfc60 + 0x860, 0);
    }
    if ((s32) M2C_FIELD(data_ov123_020dfc60, s32 *, 0x2C) >= 0) {
        WifiSetupSsl_CloseSocket();
    }
    OS_CreateThread(data_ov123_020dfc60 + 0x860, &WifiSetupSsl_RecvThread, 0, data_ov123_020dfc60 + 0x11E4, 0x800,
                    (s32) M2C_FIELD(data_ov123_020dfc60, u8 *, 0x9E0));
    OS_SetThreadStackWarningOffset(data_ov123_020dfc60 + 0x860, 0x80);
    WifiSetupSsl_WakeThread(data_ov123_020dfc60 + 0x860);
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0) = (s32) (M2C_FIELD(data_ov123_020dfc60, s32 *, 0) | 2);
}
