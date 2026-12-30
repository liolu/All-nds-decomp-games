/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MI_CpuFill8(u8 *, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_SearchAsync(u8 *, u8 *, s32);
s32 WifiSetupLink_ReturnToIdle();
extern u8 kWcmBssidAny;
extern u8 kWcmEssidAny;
extern s32 sLinkState;
extern u8 *sLinkSearchBssid;
extern u8 *sLinkSearchEssid;
extern s32 sLinkSearchOption;
extern u8 sLinkBssidBuf;
extern u8 sLinkEssidBuf;

s32 WifiSetupLink_StartSearch(u8 *bssid, u8 *ssid, s32 ssidLen, s32 channelMask) {
    s32 channels;
    s32 irqState;
    s32 i;
    u8 *bssidDst;
    u8 *ssidDst;
    u8 *ssidPad;
    u8 *ssidSrc;
    u8 *bssidSrc;
    u8 ssidByte;
    u8 bssidByte;
    s32 j;
    bssidSrc          = bssid;
    ssidSrc           = ssid;
    channels          = channelMask;
    irqState          = OS_DisableInterrupts();
    sLinkSearchOption = channels;
    bssidDst          = &sLinkBssidBuf;
    sLinkSearchBssid  = &sLinkBssidBuf;
    if (bssidSrc != NULL) {
        i = 0;
        do {
            bssidByte = *bssidSrc;
            bssidSrc += 1;
            *bssidDst = bssidByte;
            bssidDst += 1;
            i += 1;
        } while (i < 6);
    } else {
        MI_CpuFill8(&sLinkBssidBuf, 0xFF, 6);
        sLinkSearchBssid = &kWcmBssidAny;
    }
    ssidDst          = &sLinkEssidBuf;
    sLinkSearchEssid = &sLinkEssidBuf;
    if ((ssidSrc != NULL) && (ssidLen > 0) && (ssidLen < 0x20)) {
        j = 0;
        if (ssidLen > 0) {
            do {
                ssidByte = *ssidSrc;
                ssidSrc += 1;
                *ssidDst = ssidByte;
                ssidDst += 1;
                j += 1;
            } while (j < ssidLen);
        }
        if (j < 0x20) {
            ssidPad = &(&sLinkEssidBuf)[j];
            do {
                *ssidPad = 0;
                ssidPad += 1;
                j += 1;
            } while (j < 0x20);
        }
    } else {
        MI_CpuFill8(&sLinkEssidBuf, 0xFF, 0x20);
        sLinkSearchEssid = &kWcmEssidAny;
    }
    if (sLinkState == 3) {
        if (WCM_SearchAsync(&sLinkBssidBuf, sLinkSearchEssid, sLinkSearchOption) == 3) {
            sLinkState = 6;
            OS_RestoreInterrupts(irqState);
            return 1;
        }
    } else {
        if (WifiSetupLink_ReturnToIdle() == 1) {
            sLinkState = 6;
            OS_RestoreInterrupts(irqState);
            return 1;
        }
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
