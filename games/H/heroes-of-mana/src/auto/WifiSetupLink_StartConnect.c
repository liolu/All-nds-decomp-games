/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
s32 MI_CpuFill8(s32, s32, s32);
s32 MIi_CpuCopy32(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_ConnectAsync(s32, s32, s32);
s32 WifiSetupLink_ReturnToIdle();
extern s32 sLinkConnectWep;
extern s32 sLinkState;
extern s32 sLinkConnectBss;
extern s32 sLinkConnectOption;

s32 WifiSetupLink_StartConnect(s32 bssDesc, s32 wepKey, s32 options) {
    s32 irqState;

    irqState           = OS_DisableInterrupts();
    sLinkConnectOption = options;
    if (wepKey != 0) {
        MI_CpuCopy8(wepKey, sLinkConnectWep, 0x60);
    } else {
        MI_CpuFill8(sLinkConnectWep, 0, 0x60);
    }
    MIi_CpuCopy32(bssDesc, sLinkConnectBss, 0xC0);
    if (WifiSetupLink_ReturnToIdle() == 1) {
        sLinkState = 8;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    if ((sLinkState == 3) && (WCM_ConnectAsync(sLinkConnectBss, sLinkConnectWep, sLinkConnectOption) == 3)) {
        sLinkState = 8;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
