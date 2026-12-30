/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef struct G {
    u8 pad0[0x2260];
    int w2260;
    u32 w2264;
    u8 pad1[0x2280 - 0x2268];
    s16 h2280;
    u8 pad2[2];
    u32 w2284;
    int w2288;
    u16 h228c;
    s16 h228e;
} G;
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
extern G *data_ov123_020da660;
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
void WcmWmcbScanEx(A *arg0) {
    int r4;
    int i;
    u32 t;
    u32 n;
    r4 = 0x14;
    switch (arg0->h2) {
        case 0:
            if (data_ov123_020da660->w2260 == 5) {
                WcmSetPhase(6);
                WcmNotify(0, 0, 0, 0x704);
            }
            switch (data_ov123_020da660->w2260) {
                case 6:
                    data_ov123_020da660->h2280 = 7;
                    if (arg0->h8 == 5) {
                        DC_InvalidateRange(data_ov123_020da660->w2288, data_ov123_020da660->h228c);
                        for (i = 0; i < (int) arg0->he; i++) {
                            WCMi_EntryApList(arg0->w10[i], arg0->h50[i]);
                            WcmNotifyEx(7, 0, arg0->w10[i], arg0, 0x71a);
                        }
                    }
                    if ((data_ov123_020da660->w2264 & 0xc00000) == 0xc00000) {
                        t = WcmCountBits(data_ov123_020da660->w2264 & 0x3ffe);
                        if (t != 0) {
                            n = data_ov123_020da660->w2284;
                            if (n % t == 0) {
                                WcmNotifyEx(8, 0, n, 0, 0x728);
                            }
                        }
                    }
                    data_ov123_020da660->h228e =
                        (1 << WcmGetNextScanChannel((u16) (0x20 - WcmCountLeadingZero(arg0->ha)))) >> 1;
                    DC_InvalidateRange(data_ov123_020da660->w2288, data_ov123_020da660->h228c);
                    data_ov123_020da660->w2284 = data_ov123_020da660->w2284 + 1;
                    r4                         = WM_StartScanEx(WcmWmcbScanEx, (u8 *) data_ov123_020da660 + 0x2288);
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
