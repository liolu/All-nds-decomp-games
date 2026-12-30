/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WM_GetAllowedChannel();                         /* extern */
M2C_UNK DWCi_HEAPlFree_(s32 *);                 /* extern */
extern s32 data_ov123_020e46cc;

void WifiSetupApScan_Free(void) {
    if (data_ov123_020e46cc == 0) {
        return;
    }
    do {

    } while (WM_GetAllowedChannel() != 0x8000);
    DWCi_HEAPlFree_(&data_ov123_020e46cc);
}
