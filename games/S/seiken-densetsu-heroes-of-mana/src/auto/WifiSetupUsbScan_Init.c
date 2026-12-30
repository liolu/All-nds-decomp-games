/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Owner {
    u8 language;
    u8 color;
    u8 month;
    u8 day;
    u16 nick[10];
    u16 nickLen;
    u16 comment[26];
    u16 commentLen;
} Owner;

typedef struct Blk44 {
    u8 *p;
    u32 w4;
    u16 scan;
    u16 wa;
    u32 wc;
    u32 w10;
    u8 mac[8];
    u8 b1c;
    u8 b1d;
    u16 h1e;
    u16 nick[10];
    u32 w34[4];
} Blk44;

typedef struct Wk {
    u8 pad0[0xF00];
    u8 buf[0x470];
    s32 f1370;
    Blk44 blk;
    u16 state;
    u8 pad13ba[0x1B78 - 0x13BA];
    u64 tick;
    s32 f1b80;
} Wk;

Wk *WifiSetupHeap_Alloc(s32, s32);
u64 OS_GetTick(void);
s32 WM_ReadStatus(void *);
s32 WifiSetupUsbScan_StartScan(void);
s32 WifiSetupTask_Create(s32, void *, s32, s32);
void DWCi_HEAPlFree_(Wk **);
void WifiSetupUsbScan_ReportTimeout(void);
void WifiSetupUsbScan_WmCallback(void);
u16 WM_GetDispersionScanPeriod(void);
extern Wk *data_ov123_020dfba0;
extern Blk44 data_ov123_020d3bb0;
extern u8 data_ov123_020d3ba4[];

s32 WifiSetupUsbScan_Init(s32 arg0) {
    Owner info;
    Wk *w;

    data_ov123_020dfba0        = WifiSetupHeap_Alloc(0x1BA0, 0x20);
    data_ov123_020dfba0->f1370 = arg0;
    w                          = data_ov123_020dfba0;
    w->tick                    = OS_GetTick();
    if (WM_Initialize(w, WifiSetupUsbScan_WmCallback, 3) == 2) {
        do {
            WM_ReadStatus(&data_ov123_020dfba0->state);
        } while (data_ov123_020dfba0->state != 2);
        w                             = data_ov123_020dfba0;
        w->blk                        = data_ov123_020d3bb0;
        w->blk.p                      = w->buf;
        data_ov123_020dfba0->blk.scan = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&info);
        MI_CpuCopy8(data_ov123_020d3ba4, data_ov123_020dfba0->blk.mac, 8);
        data_ov123_020dfba0->blk.b1d = 1;
        MI_CpuCopy8(info.nick, data_ov123_020dfba0->blk.nick, info.nickLen * 2);
        if (WifiSetupUsbScan_StartScan() != 0) {
            data_ov123_020dfba0->f1b80 = WifiSetupTask_Create(0, WifiSetupUsbScan_ReportTimeout, 0, 0x78);
            return 1;
        }
    }
    DWCi_HEAPlFree_(&data_ov123_020dfba0);
    return 0;
}
