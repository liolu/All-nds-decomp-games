/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"
typedef struct A {
    u8 pad0[2];
    u16 h2;
    u8 pad1[4];
    u16 h8;
    u16 ha;
    u8 pad2[2];
    u16 he;
    u32 w10[16];
    u16 h50[16];
} A;
extern void DC_InvalidateRange(int, u16);
extern int WM_EndScan(void *);
extern int WM_StartScanEx(void *, void *);
extern u32 WcmCountBits(u32);
extern int WcmCountLeadingZero(u16);
extern void WcmWmReset(void);
extern void WcmSetPhase(int);
extern void WcmNotifyEx(int, int, u32, void *, int);
extern void WcmNotify(int, int, int, int);
extern int WcmGetNextScanChannel(u16);
extern void WCMi_EntryApList(u32, u16);
extern void WcmWmcbEndScan(void);
extern void WcmWmcbScanEx(A *);
void WcmWmcbScanEx(A *callback) {
    int r4;
    int i;
    u32 t;
    u32 n;
    r4 = 0x14;
    switch (callback->h2) {
        case 0:
            if (wcmWork2->phase == 5) {
                WcmSetPhase(6);
                WcmNotify(0, 0, 0, 0x704);
            }
            switch (wcmWork2->phase) {
                case 6:
                    wcmWork2->state_2280 = 7;
                    if (callback->h8 == 5) {
                        DC_InvalidateRange(((s32) wcmWork2->scanBuf), wcmWork2->scanBufSize);
                        for (i = 0; i < (int) callback->he; i++) {
                            WCMi_EntryApList(callback->w10[i], callback->h50[i]);
                            WcmNotifyEx(7, 0, callback->w10[i], callback, 0x71a);
                        }
                    }
                    if ((wcmWork2->option & 0xc00000) == 0xc00000) {
                        t = WcmCountBits(wcmWork2->option & 0x3ffe);
                        if (t != 0) {
                            n = wcmWork2->scanCount;
                            if (n % t == 0) {
                                WcmNotifyEx(8, 0, n, 0, 0x728);
                            }
                        }
                    }
                    wcmWork2->channelList =
                        (1 << WcmGetNextScanChannel((u16) (0x20 - WcmCountLeadingZero(callback->ha)))) >> 1;
                    DC_InvalidateRange(((s32) wcmWork2->scanBuf), wcmWork2->scanBufSize);
                    wcmWork2->scanCount += 1;
                    r4 = WM_StartScanEx(WcmWmcbScanEx, (u8 *) wcmWork2 + 0x2288);
                    break;
                case 7:
                    r4 = WM_EndScan(WcmWmcbEndScan);
                    break;
                case 13:
                    WcmWmReset();
                    return;
                default:
                    break;
            }
            if (r4 == 2) {
                return;
            }
            if (r4 != 3 && r4 == 8) {
                WcmSetPhase(0xc);
                WcmNotify(1, 0, 0, 0x753);
                return;
            }
            WcmSetPhase(0xb);
            WcmNotify(7, 0, 0, 0x75c);
            return;
        case 1:
            WcmWmReset();
            return;
        case 2:
        case 3:
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, 0, 0, 0x76d);
            return;
    }
}
