/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_StartupAsync(s32, s32 *);
s32 WCM_Init(s32, s32);
extern s32 sWllaWcmWork;
extern s32 sWllaWcmConfig;
extern s32 sWllaState;
extern s32 sWllaCallback;
extern s32 sWllaConnectBss;
extern s32 sWllaConnectWep;
extern s32 WLLA_WcmCallback;

s32 WLLA_Startup(s32 callback, s32 buffer, s32 size) {
    s32 wcmWork;
    s32 bssDescBuf;
    s32 wcmConfig;
    s32 irqState;

    irqState                              = OS_DisableInterrupts();
    sWllaConnectWep                       = buffer;
    wcmConfig                             = (buffer + 0x53) & ~3;
    sWllaWcmConfig                        = wcmConfig;
    wcmWork                               = (wcmConfig + 0x2F) & ~0x1F;
    sWllaWcmWork                          = wcmWork;
    bssDescBuf                            = (wcmWork + 0x231F) & ~0x1F;
    sWllaConnectBss                       = bssDescBuf;
    M2C_FIELD(wcmConfig, s32 *, 4)        = (bssDescBuf + 0xDF) & ~0x1F;
    M2C_FIELD(sWllaWcmConfig, s32 *, 8)   = ((buffer + size) - M2C_FIELD(sWllaWcmConfig, s32 *, 4));
    M2C_FIELD(sWllaWcmConfig, s32 *, 0xC) = 0;
    M2C_FIELD(sWllaWcmConfig, s32 *, 0)   = 3;
    sWllaCallback                         = callback;
    if (sWllaState == 0) {
        if (WCM_Init(sWllaWcmWork, 0x2300) != 0) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sWllaState = 1;
        goto block_4;
    }
block_4:
    if (sWllaState == 1) {
        if (WCM_StartupAsync(sWllaWcmConfig, &WLLA_WcmCallback) != 3) {
            OS_RestoreInterrupts(irqState);
            return 0;
        }
        sWllaState = 4;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
