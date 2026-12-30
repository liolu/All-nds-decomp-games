/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
void OS_CreateAlarm(void *);
void OS_SetAlarm(void *, s32, s32, void *, s32);
void OS_Sleep(s32);
void OS_CancelAlarm(void *);
s32 SOC_Startup(void *);
u32 WifiSetup_GetTimeMs(void);
s32 WifiSetupLink_PopEvent(void);
s32 WifiSetupLink_StartConnect(s32, s32, s32);
extern u32 data_ov123_020d8df0;
extern u8 data_ov123_020d8e54[];
extern s32 data_ov123_020de500;
extern s32 data_ov123_020de508;
extern s32 data_ov123_020de510;
extern s32 data_ov123_020de514;
extern s32 data_ov123_020de54c;
extern void WifiSetupLink_PostEvent(void);
s32 WifiSetupLink_ConnectSelectedAp(void) {
    u8 alarm[0x2C];
    s32 cont;
    s32 res;
    s32 r;
    s32 obj;
    s32 zero;
    cont = 1;
    res  = -2;
    obj  = data_ov123_020de54c + data_ov123_020de508 * 0xC0;
    if (obj == 0) {
        return 0;
    }
    if (WifiSetupLink_StartConnect(obj, 0, 0x30000) == 0) {
        return -2;
    }
    OS_CreateAlarm(alarm);
    OS_SetAlarm(alarm, 0x3FEC42, 0, WifiSetupLink_PostEvent, 0x12);
    zero = 0;
    do {
        if (WifiSetup_GetTimeMs() >= data_ov123_020d8df0) {
            res = -3;
            break;
        }
        if (data_ov123_020de500 != 0) {
            res = -8;
            break;
        }
        OS_Sleep(10);
        r = WifiSetupLink_PopEvent();
        while (r != 0) {
            switch (r) {
                case 12:
                    cont = zero;
                    res  = 1;
                    break;
                case 13:
                    if (data_ov123_020de500 != 0) {
                        cont = zero;
                        res  = -8;
                    } else if (WifiSetupLink_StartConnect(obj, zero, 0x30000) == 0) {
                        return res;
                    }
                    break;
                case 4:
                case 5:
                case 18:
                case 19:
                    break;
                default:
                    cont = zero;
                    break;
            }
            r = WifiSetupLink_PopEvent();
        }
    } while (cont != 0);
    OS_CancelAlarm(alarm);
    while (WifiSetupLink_PopEvent() != 0) {
    }
    if (res > 0) {
        data_ov123_020de510 = 1;
        if (SOC_Startup(data_ov123_020d8e54) < 0) {
            res = -2;
        } else {
            data_ov123_020de514 = 1;
        }
    }
    return res;
}
