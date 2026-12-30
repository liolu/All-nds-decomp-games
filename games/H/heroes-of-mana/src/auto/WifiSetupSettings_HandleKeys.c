/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSettings_MoveCursor(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSettings_SelectItem(u8);                    /* extern */
s32 WifiSetupSettings_HandleTouch();                          /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 DWCi_IPTlCheckRelease(M2C_UNK);                   /* extern */
s32 DWCi_IPTlCheckRepeat(M2C_UNK);                   /* extern */
s32 DWCi_IPTlCheckTrigger(M2C_UNK);                   /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u8 data_ov123_020e4664;
extern u16 data_ov123_020e4670;
extern void *data_ov123_020e4674;
extern M2C_UNK WifiSetupSettings_ScrollDownTask;
extern M2C_UNK WifiSetupSettings_ScrollUpTask;
extern M2C_UNK WifiSetupSettings_StartClose;

void WifiSetupSettings_HandleKeys(void) {
    if (M2C_FIELD(data_ov123_020e4674, s32 *, 0x38) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e4674, u8 *, 0x45) != 0) {
        return;
    }
    if (WifiSetupSettings_HandleTouch() != 0) {
        return;
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupSettings_SelectItem(data_ov123_020e4664);
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupSound_Play(7);
        M2C_FIELD(data_ov123_020e4674, s8 *, 0x40) = 0xD;
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_StartClose);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x200) != 0) {
        if (data_ov123_020e4670 == 0x91) {
            if (M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 1U;
            return;
        }
        WifiSetupSound_Play(0x13);
        M2C_FIELD(data_ov123_020e4674, s32 *, 0x38) = WifiSetupTask_Create(0, &WifiSetupSettings_ScrollDownTask, 0, 0x78);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x200) != 0) {
        M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x100) != 0) {
        if (data_ov123_020e4670 == 0) {
            if (M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 1U;
            return;
        }
        WifiSetupSound_Play(0x13);
        M2C_FIELD(data_ov123_020e4674, s32 *, 0x38) = WifiSetupTask_Create(0, &WifiSetupSettings_ScrollUpTask, 0, 0x78);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x100) != 0) {
        M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupSettings_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x40) != 0) {
        M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupSettings_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x80) != 0) {
        M2C_FIELD(data_ov123_020e4674, u8 *, 0x47) = 0U;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupSettings_MoveCursor(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x10) == 0) {
        return;
    }
    WifiSetupSettings_MoveCursor(2);
}
