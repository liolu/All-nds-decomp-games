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
extern Wk *sUsbScan;
extern Blk44 sUsbScanParamInit;
extern u8 kUsbApSsidPrefix[];

s32 WifiSetupUsbScan_Init(s32 callback) {
    Owner owner;
    Wk *work;

    sUsbScan        = WifiSetupHeap_Alloc(0x1BA0, 0x20);
    sUsbScan->f1370 = callback;
    work            = sUsbScan;
    work->tick      = OS_GetTick();
    if (WM_Initialize(work, WifiSetupUsbScan_WmCallback, 3) == 2) {
        do {
            WM_ReadStatus(&sUsbScan->state);
        } while (sUsbScan->state != 2);
        work               = sUsbScan;
        work->blk          = sUsbScanParamInit;
        work->blk.p        = work->buf;
        sUsbScan->blk.scan = WM_GetDispersionScanPeriod();
        OS_GetOwnerInfo(&owner);
        MI_CpuCopy8(kUsbApSsidPrefix, sUsbScan->blk.mac, 8);
        sUsbScan->blk.b1d = 1;
        MI_CpuCopy8(owner.nick, sUsbScan->blk.nick, owner.nickLen * 2);
        if (WifiSetupUsbScan_StartScan() != 0) {
            sUsbScan->f1b80 = WifiSetupTask_Create(0, WifiSetupUsbScan_ReportTimeout, 0, 0x78);
            return 1;
        }
    }
    DWCi_HEAPlFree_(&sUsbScan);
    return 0;
}
