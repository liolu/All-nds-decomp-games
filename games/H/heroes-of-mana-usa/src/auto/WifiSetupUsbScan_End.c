/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_End(void (*)(void *));
s32 WM_Reset(void (*)(void *));
s32 WM_ReadStatus(void *);
s32 DWCi_HEAPlFree_(void **, s32);
s32 WifiSetupTask_Destroy(s32, s32);
extern void *sUsbScan;
void WifiSetupUsbScan_WmCallback(void *);

s32 WifiSetupUsbScan_End(void) {
    u8 v;
    M2C_FIELD(sUsbScan, u8 *, 0x1B84) = 1U;
    WM_ReadStatus(sUsbScan + 0x13B8);
    if (M2C_FIELD(sUsbScan, u16 *, 0x13B8) != 2) {
        if (WM_Reset(WifiSetupUsbScan_WmCallback) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(sUsbScan + 0x13B8);
        } while (M2C_FIELD(sUsbScan, u16 *, 0x13B8) != 2);
        goto block_4;
    }
block_4:
    if (WM_End(WifiSetupUsbScan_WmCallback) != 2) {
        return 0;
    }
    if (M2C_FIELD(sUsbScan, s32 *, 0x1B80) != 0) {
        WifiSetupTask_Destroy(0, M2C_FIELD(sUsbScan, s32 *, 0x1B80));
    }
    {
        u8 *p = (u8 *) sUsbScan + 0x1000;
        do {
            v = *(volatile u8 *) (p + 0xB84);
        } while (v != 2);
    }
    DWCi_HEAPlFree_(&sUsbScan, v);
    return 1;
}
