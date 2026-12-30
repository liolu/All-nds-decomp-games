/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MI_CpuCopy8(s32, s32, s32);
s32 MI_CpuFill8(s32, s32, s32);
s32 MIi_CpuCopy32(s32, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_ConnectAsync(s32, s32, s32);
s32 WLLA_ResumeCommand();
extern s32 sWllaConnectOption;
extern s32 sWllaState;
extern s32 sWllaConnectBss;
extern s32 sWllaConnectWep;

s32 WLLA_ConnectAsync(s32 bssDesc, s32 wepDesc, s32 option) {
    s32 irqState;

    irqState           = OS_DisableInterrupts();
    sWllaConnectOption = option;
    if (wepDesc != 0) {
        MI_CpuCopy8(wepDesc, sWllaConnectWep, 0x50);
    } else {
        MI_CpuFill8(sWllaConnectWep, 0, 0x50);
    }
    MIi_CpuCopy32(bssDesc, sWllaConnectBss, 0xC0);
    if (WLLA_ResumeCommand() == 1) {
        sWllaState = 8;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    if ((sWllaState == 3) && (WCM_ConnectAsync(sWllaConnectBss, sWllaConnectWep, sWllaConnectOption) == 3)) {
        sWllaState = 8;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
