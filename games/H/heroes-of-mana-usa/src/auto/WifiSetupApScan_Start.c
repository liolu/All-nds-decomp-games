/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Blk {
    s32 a[17];
} Blk;

void MIi_CpuClear16(s32, void *, s32);
s16 WM_GetDispersionScanPeriod(void);
s32 WM_Initialize(void *, void *, s32);
s32 WM_ReadStatus(void *);
s32 WifiSetupApScan_StartScan(void);
extern Blk sApScanParamInit;
extern u8 *sApScan;
extern void WifiSetupApScan_WmCallback(void);

s32 WifiSetupApScan_Start(void) {
    u8 *b;
    MIi_CpuClear16(0, sApScan + 0x1300, 0x348);
    if (WM_Initialize(sApScan, WifiSetupApScan_WmCallback, 3) != 2) {
        return 0;
    }
    do {
        WM_ReadStatus(sApScan + 0x168c);
        b = sApScan;
    } while (*(u16 *) (b + 0x168c) != 2);
    *(Blk *) (b + 0x1648)       = sApScanParamInit;
    *(void **) (b + 0x1648)     = b + 0xf00;
    *(s16 *) (sApScan + 0x1650) = WM_GetDispersionScanPeriod();
    if (WifiSetupApScan_StartScan() != 0) {
        return 1;
    }
    return 0;
}
