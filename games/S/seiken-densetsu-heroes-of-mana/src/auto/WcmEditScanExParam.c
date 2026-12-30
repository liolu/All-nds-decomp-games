/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuCopy8(u8 *, void *, s32);
u16 WM_GetDispersionScanPeriod();
s32 WcmGetNextScanChannel(s32);
s32 WCM_UpdateOption(s32);
extern u8 kWcmBssidAny;
extern u8 kWcmEssidAny;

void WcmEditScanExParam(u8 *bssid, u8 *essid, s32 option2) {
    s16 shortPreamble;
    s32 essidLen;
    u16 scanPeriod;
    u8 *essidPtr;

    essidPtr = essid;
    WCM_UpdateOption(option2);
    wcmWork2->scanBuf         = (void *) (((u8 *) wcmWork2) + 0x1500);
    wcmWork2->scanBufSize_s16 = 0x400;
    wcmWork2->channelList     = (s16) ((s32) (1 << WcmGetNextScanChannel(0)) >> 1);
    scanPeriod                = wcmWork2->unk_2268;
    if (scanPeriod == 0) {
        scanPeriod = WM_GetDispersionScanPeriod();
    }
    wcmWork2->unk_2290 = scanPeriod;
    if ((wcmWork2->option & 0x300000) != 0x300000) {
        shortPreamble = 1;
    } else {
        shortPreamble = 0;
    }
    wcmWork2->unk_2298 = shortPreamble;
    if (bssid == NULL) {
        MI_CpuCopy8(&kWcmBssidAny, ((u8 *) wcmWork2) + 0x2292, 6);
    } else {
        MI_CpuCopy8(bssid, ((u8 *) wcmWork2) + 0x2292, 6);
    }
    if ((essidPtr == NULL) || (essidPtr == &kWcmEssidAny)) {
        MI_CpuCopy8(&kWcmEssidAny, ((u8 *) wcmWork2) + 0x229C, 0x20);
        wcmWork2->unk_229A = 0;
    } else {
        MI_CpuCopy8(essidPtr, ((u8 *) wcmWork2) + 0x229C, 0x20);
        essidLen = 0;
    loop_12:
        if (*essidPtr != 0) {
            essidLen += 1;
            essidPtr += 1;
            if (essidLen < 0x20) {
                goto loop_12;
            }
        }
        wcmWork2->unk_229A = (s16) essidLen;
    }
    wcmWork2->scanCount = 0;
}
