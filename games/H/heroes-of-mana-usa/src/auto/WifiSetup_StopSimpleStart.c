/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

M2C_UNK OS_JoinThread(M2C_UNK *);                   /* extern */
M2C_UNK OS_WakeupThreadDirect(M2C_UNK *);           /* extern */
s32 OS_IsThreadTerminated(M2C_UNK *);                       /* extern */
M2C_UNK OS_Sleep(s32);                         /* extern */
M2C_UNK WifiSetup_NotifyState();                      /* extern */
s32 WifiSetupLink_Close();                          /* extern */
extern M2C_UNK (*data_ov123_020e301c)();
extern s32 data_ov123_020e3020;
extern s32 data_ov123_020e3040;
extern s32 data_ov123_020e3048;
extern s32 data_ov123_020e3074;
extern s32 data_ov123_020e3084;
extern M2C_UNK data_ov123_020e3148;

s32 WifiSetup_StopSimpleStart(void) {
    s32 temp_r0;
    s32 temp_r6;

    if (data_ov123_020e3074 != 0) {
        temp_r6             = data_ov123_020e3048;
        data_ov123_020e3020 = 1;
        while ((data_ov123_020e3048 >= 1) && (data_ov123_020e3048 <= 5)) {
            OS_Sleep(0x64);
        }
        OS_Sleep(0x1F4);
        if (OS_IsThreadTerminated(&data_ov123_020e3148) == 0) {
            do {
                OS_WakeupThreadDirect(&data_ov123_020e3148);
                OS_JoinThread(&data_ov123_020e3148);
            } while (OS_IsThreadTerminated(&data_ov123_020e3148) == 0);
        }
        if (data_ov123_020e3040 != 0) {
            data_ov123_020e301c(data_ov123_020e3040);
            data_ov123_020e3040 = 0;
        }
        data_ov123_020e3074 = 0;
        if (temp_r6 != data_ov123_020e3048) {
            WifiSetup_NotifyState();
        }
    }
    if (data_ov123_020e3084 > 0) {
        temp_r0             = WifiSetupLink_Close();
        data_ov123_020e3084 = 0;
        return temp_r0;
    }
    return -0xA;
}
