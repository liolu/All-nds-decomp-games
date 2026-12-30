/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_JoinThread(M2C_UNK *);                   /* extern */
M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 OS_IsThreadTerminated(M2C_UNK *);                       /* extern */
M2C_UNK OS_Sleep(s32);                         /* extern */
M2C_UNK WifiSetup_NotifyState();                      /* extern */
s32 WifiSetupLink_Close();                          /* extern */
extern M2C_UNK (*data_ov123_020e303c)();
extern s32 data_ov123_020e3040;
extern s32 data_ov123_020e3060;
extern s32 data_ov123_020e3068;
extern s32 data_ov123_020e3094;
extern s32 data_ov123_020e30a4;
extern M2C_UNK data_ov123_020e3168;

s32 WifiSetup_StopSimpleStart(void) {
    s32 temp_r0;
    s32 temp_r6;

    if (data_ov123_020e3094 != 0) {
        temp_r6             = data_ov123_020e3068;
        data_ov123_020e3040 = 1;
        while ((data_ov123_020e3068 >= 1) && (data_ov123_020e3068 <= 5)) {
            OS_Sleep(0x64);
        }
        OS_Sleep(0x1F4);
        if (OS_IsThreadTerminated(&data_ov123_020e3168) == 0) {
            do {
                OS_WakeupThreadDirect(&data_ov123_020e3168);
                OS_JoinThread(&data_ov123_020e3168);
            } while (OS_IsThreadTerminated(&data_ov123_020e3168) == 0);
        }
        if (data_ov123_020e3060 != 0) {
            data_ov123_020e303c(data_ov123_020e3060);
            data_ov123_020e3060 = 0;
        }
        data_ov123_020e3094 = 0;
        if (temp_r6 != data_ov123_020e3068) {
            WifiSetup_NotifyState();
        }
    }
    if (data_ov123_020e30a4 > 0) {
        temp_r0             = WifiSetupLink_Close();
        data_ov123_020e30a4 = 0;
        return temp_r0;
    }
    return -0xA;
}
