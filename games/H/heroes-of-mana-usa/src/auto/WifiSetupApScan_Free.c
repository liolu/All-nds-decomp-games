/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_GetAllowedChannel();
s32 DWCi_HEAPlFree_(s32 *);
extern s32 sApScan;

void WifiSetupApScan_Free(void) {
    if (sApScan == 0) {
        return;
    }
    do {

    } while (WM_GetAllowedChannel() != 0x8000);
    DWCi_HEAPlFree_(&sApScan);
}
