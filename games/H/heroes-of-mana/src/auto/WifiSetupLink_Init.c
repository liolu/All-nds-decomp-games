/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_StartupAsync(s32, s32 *);
s32 WCM_Init(s32, s32);
extern s32 sLinkWcmConfig;
extern s32 sLinkConnectWep;
extern s32 sLinkState;
extern s32 sLinkWcmWork;
extern s32 sLinkConnectBss;
extern s32 sLinkCallback;
extern s32 WifiSetupLink_HandleEvent;

s32 WifiSetupLink_Init(s32 callback, s32 buffer, s32 bufferSize) {
    s32 wcmWork;
    s32 recvBuf;
    s32 wcmConfig;
    s32 irqState;

    irqState                              = OS_DisableInterrupts();
    sLinkConnectWep                       = buffer;
    wcmConfig                             = (buffer + 0x63) & ~3;
    sLinkWcmConfig                        = wcmConfig;
    wcmWork                               = (wcmConfig + 0x2F) & ~0x1F;
    sLinkWcmWork                          = wcmWork;
    recvBuf                               = (wcmWork + 0x231F) & ~0x1F;
    sLinkConnectBss                       = recvBuf;
    M2C_FIELD(wcmConfig, s32 *, 4)        = (recvBuf + 0xDF) & ~0x1F;
    M2C_FIELD(sLinkWcmConfig, s32 *, 8)   = ((buffer + bufferSize) - M2C_FIELD(sLinkWcmConfig, s32 *, 4));
    M2C_FIELD(sLinkWcmConfig, s32 *, 0xC) = 0;
    M2C_FIELD(sLinkWcmConfig, s32 *, 0)   = 3;
    sLinkCallback                         = callback;
    if (sLinkState == 0) {
        if (WCM_Init(sLinkWcmWork, 0x2300) != 0) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sLinkState = 1;
        goto block_4;
    }
block_4:
    if (sLinkState == 1) {
        if (WCM_StartupAsync(sLinkWcmConfig, &WifiSetupLink_HandleEvent) != 3) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sLinkState = 4;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
