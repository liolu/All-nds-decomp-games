/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_End(M2C_UNK *);                              /* extern */
s32 WM_Reset(M2C_UNK *);                            /* extern */
M2C_UNK WM_ReadStatus(void *);                      /* extern */
extern void *data_ov123_020e46ac;
extern M2C_UNK WifiSetupApScan_WmCallback;

s32 WifiSetupApScan_Stop(void) {
    M2C_FIELD(data_ov123_020e46ac, s8 *, 0x1E4C) = 1;
    WM_ReadStatus(data_ov123_020e46ac + 0x168C);
    if (M2C_FIELD(data_ov123_020e46ac, u16 *, 0x168C) != 2) {
        if (WM_Reset(&WifiSetupApScan_WmCallback) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(data_ov123_020e46ac + 0x168C);
        } while (M2C_FIELD(data_ov123_020e46ac, u16 *, 0x168C) != 2);
        goto block_4;
    }
block_4:
    if (WM_End(&WifiSetupApScan_WmCallback) != 2) {
        return 0;
    }
    return 1;
}
