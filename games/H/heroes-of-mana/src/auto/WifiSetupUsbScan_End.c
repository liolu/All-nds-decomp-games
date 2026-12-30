/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_End(void (*)(void *));                              /* extern */
s32 WM_Reset(void (*)(void *));                            /* extern */
M2C_UNK WM_ReadStatus(void *);                      /* extern */
M2C_UNK DWCi_HEAPlFree_(void **, s32);               /* extern */
M2C_UNK WifiSetupTask_Destroy(M2C_UNK, s32);               /* extern */
extern void *data_ov123_020e46e0;
void WifiSetupUsbScan_WmCallback(void *);

s32 WifiSetupUsbScan_End(void) {
    u8 v;
    M2C_FIELD(data_ov123_020e46e0, u8 *, 0x1B84) = 1U;
    WM_ReadStatus(data_ov123_020e46e0 + 0x13B8);
    if (M2C_FIELD(data_ov123_020e46e0, u16 *, 0x13B8) != 2) {
        if (WM_Reset(WifiSetupUsbScan_WmCallback) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(data_ov123_020e46e0 + 0x13B8);
        } while (M2C_FIELD(data_ov123_020e46e0, u16 *, 0x13B8) != 2);
        goto block_4;
    }
block_4:
    if (WM_End(WifiSetupUsbScan_WmCallback) != 2) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020e46e0, s32 *, 0x1B80) != 0) {
        WifiSetupTask_Destroy(0, M2C_FIELD(data_ov123_020e46e0, s32 *, 0x1B80));
    }
    {
        u8 *p = (u8 *) data_ov123_020e46e0 + 0x1000;
        do {
            v = *(volatile u8 *) (p + 0xB84);
        } while (v != 2);
    }
    DWCi_HEAPlFree_(&data_ov123_020e46e0, v);
    return 1;
}
