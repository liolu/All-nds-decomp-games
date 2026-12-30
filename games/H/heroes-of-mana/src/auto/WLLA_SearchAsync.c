/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 MI_CpuFill8(u8 *, s32, s32);
s32 OS_DisableInterrupts();
s32 OS_RestoreInterrupts(s32);
s32 WCM_SearchAsync(u8 *, u8 *, s32);
s32 WLLA_ResumeCommand();
extern u8 kWcmBssidAny;
extern u8 kWcmEssidAny;
extern s32 sWllaSearchOption;
extern u8 *sWllaSearchBssid;
extern u8 *sWllaSearchEssid;
extern s32 sWllaState;
extern u8 sWllaBssidBuf;
extern u8 sWllaEssidBuf;

s32 WLLA_SearchAsync(u8 *bssid, u8 *essid, s32 essidLen, s32 option) {
    u8 *padDst;
    u8 *bssidSrc;
    u8 essidByte;
    u8 *essidSrc;
    u8 *essidDst;
    s32 i;
    s32 searchOption;
    u8 *bssidDst;
    s32 irqState;
    u8 bssidByte;
    s32 j;

    bssidSrc          = bssid;
    essidSrc          = essid;
    searchOption      = option;
    irqState          = OS_DisableInterrupts();
    sWllaSearchOption = searchOption;
    if (bssidSrc != NULL) {
        i        = 0;
        bssidDst = &sWllaBssidBuf;
        do {
            bssidByte = *bssidSrc;
            bssidSrc += 1;
            *bssidDst = bssidByte;
            bssidDst += 1;
            i += 1;
        } while (i < 6);
        sWllaSearchBssid = &sWllaBssidBuf;
    } else {
        MI_CpuFill8(&sWllaBssidBuf, 0xFF, 6);
        sWllaSearchBssid = &kWcmBssidAny;
    }
    if ((essidSrc != NULL) && (essidLen > 0) && (essidLen <= 0x20)) {
        j = 0;
        if (essidLen > 0) {
            essidDst = &sWllaEssidBuf;
            do {
                essidByte = *essidSrc;
                essidSrc += 1;
                *essidDst = essidByte;
                essidDst += 1;
                j += 1;
            } while (j < essidLen);
        }
        if (j < 0x20) {
            padDst = &(&sWllaEssidBuf)[j];
            do {
                *padDst = 0;
                padDst += 1;
                j += 1;
            } while (j < 0x20);
        }
        sWllaSearchEssid = &sWllaEssidBuf;
    } else {
        MI_CpuFill8(&sWllaEssidBuf, 0xFF, 0x20);
        sWllaSearchEssid = &kWcmEssidAny;
    }
    if (sWllaState == 3) {
        if (WCM_SearchAsync(sWllaSearchBssid, sWllaSearchEssid, sWllaSearchOption) == 3) {
            sWllaState = 6;
            OS_RestoreInterrupts(irqState);
            return 1;
        }
    } else if (WLLA_ResumeCommand() == 1) {
        sWllaState = 6;
        OS_RestoreInterrupts(irqState);
        return 1;
    }
    OS_RestoreInterrupts(irqState);
    return 0;
}
