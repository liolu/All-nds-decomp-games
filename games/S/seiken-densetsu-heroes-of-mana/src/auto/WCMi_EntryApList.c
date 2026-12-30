/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MIi_CpuCopyFast(void *, void *, s32);
void *WCMi_GetSystemWork();
s32 WcmAppendApList(void *);
void *WcmSearchApList(void *);
void *WcmGetOldestApList();
void *WcmAllocApList();

void WCMi_EntryApList(void *bssDesc, s16 linkLevel) {
    void *work;
    void *apList;

    work = WCMi_GetSystemWork();
    if (work == NULL) {
        return;
    }
    if (M2C_FIELD(work, u8 *, 0x226A) != 0) {
        return;
    }
    if (M2C_FIELD(bssDesc, u16 *, 0x3C) != 0) {
        return;
    }
    apList = WcmSearchApList(bssDesc + 4);
    if (apList == NULL) {
        apList = WcmAllocApList();
    }
    if ((apList == NULL) && (M2C_FIELD(work, s32 *, 0x2278) == 1)) {
        apList = WcmGetOldestApList();
    }
    if (apList == NULL) {
        return;
    }
    M2C_FIELD(apList, s16 *, 2) = linkLevel;
    MIi_CpuCopyFast(bssDesc, apList + 0x10, 0xC0);
    WcmAppendApList(apList);
}
