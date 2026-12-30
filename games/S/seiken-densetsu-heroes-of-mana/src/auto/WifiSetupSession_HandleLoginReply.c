#include "m2c.h"
void WifiSetupDwcError_Set(s32, s32);
void WifiSetupSsl_SetRecvCallback(void *, s32);
void WifiSetupSession_RequestToken(void);
extern void *data_ov123_020dfc50;
extern s32 *data_ov123_020dfc64[];
extern void WifiSetupSession_DispatchPacket(void);
void WifiSetupSession_HandleLoginReply(s32 arg0, void *arg1, s32 arg2) {
    if (data_ov123_020dfc64[2] == NULL) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    if (arg2 > 0 && (u32) arg2 < 0xC) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    if (arg0 != 0) {
        if (*(s32 *) ((u8 *) arg1 + 4) != 0x44535359) {
            WifiSetupDwcError_Set(6, -0x28);
            return;
        }
        switch (*(s32 *) ((u8 *) arg1 + 8)) {
            case 0xD4:
                WifiSetupSsl_SetRecvCallback(NULL, 0);
                *(s32 *) ((u8 *) data_ov123_020dfc50 + 0xDF4) = *(s32 *) ((u8 *) arg1 + 0xC);
                *data_ov123_020dfc64[2]                       = 4;
                WifiSetupSsl_SetRecvCallback((void *) WifiSetupSession_DispatchPacket, 0);
                break;
            case 0xCA:
                WifiSetupSsl_SetRecvCallback(NULL, 0);
                switch (*(s32 *) ((u8 *) arg1 + 0xC) - 0x15) {
                    case 0:
                        WifiSetupDwcError_Set(9, -2);
                        break;
                    case 3:
                        WifiSetupDwcError_Set(6, -0x14);
                        break;
                    case 6:
                        WifiSetupDwcError_Set(6, -0xA);
                        break;
                    case 8:
                        WifiSetupSession_RequestToken();
                        break;
                }
                break;
            default:
                WifiSetupDwcError_Set(6, -0x28);
                break;
        }
    } else {
        WifiSetupSsl_SetRecvCallback(NULL, 0);
        WifiSetupDwcError_Set(6, -0xA);
    }
}
