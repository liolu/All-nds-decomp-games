#include "m2c.h"
void WifiSetupDwcError_Set(s32, s32);
void WifiSetupSsl_SetRecvCallback(void *, s32);
void WifiSetupSession_RequestToken(void);
extern void *sServer;
extern s32 *sSession[];
extern void WifiSetupSession_DispatchPacket(void);
void WifiSetupSession_HandleLoginReply(s32 received, void *packet, s32 length) {
    if (sSession[2] == NULL) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    if (length > 0 && (u32) length < 0xC) {
        WifiSetupDwcError_Set(6, -0x28);
        return;
    }
    if (received != 0) {
        if (*(s32 *) ((u8 *) packet + 4) != 0x44535359) {
            WifiSetupDwcError_Set(6, -0x28);
            return;
        }
        switch (*(s32 *) ((u8 *) packet + 8)) {
            case 0xD4:
                WifiSetupSsl_SetRecvCallback(NULL, 0);
                *(s32 *) ((u8 *) sServer + 0xDF4) = *(s32 *) ((u8 *) packet + 0xC);
                *sSession[2]                      = 4;
                WifiSetupSsl_SetRecvCallback((void *) WifiSetupSession_DispatchPacket, 0);
                break;
            case 0xCA:
                WifiSetupSsl_SetRecvCallback(NULL, 0);
                switch (*(s32 *) ((u8 *) packet + 0xC) - 0x15) {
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
