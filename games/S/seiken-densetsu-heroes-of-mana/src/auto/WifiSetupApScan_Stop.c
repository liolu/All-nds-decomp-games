/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_End(s32 *);
s32 WM_Reset(s32 *);
s32 WM_ReadStatus(void *);
extern void *sApScan;
extern s32 WifiSetupApScan_WmCallback;

s32 WifiSetupApScan_Stop(void) {
    M2C_FIELD(sApScan, s8 *, 0x1E4C) = 1;
    WM_ReadStatus(sApScan + 0x168C);
    if (M2C_FIELD(sApScan, u16 *, 0x168C) != 2) {
        if (WM_Reset(&WifiSetupApScan_WmCallback) != 2) {
            return 0;
        }
        do {
            WM_ReadStatus(sApScan + 0x168C);
        } while (M2C_FIELD(sApScan, u16 *, 0x168C) != 2);
        goto block_4;
    }
block_4:
    if (WM_End(&WifiSetupApScan_WmCallback) != 2) {
        return 0;
    }
    return 1;
}
