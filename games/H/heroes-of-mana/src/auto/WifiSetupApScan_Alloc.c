/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupHeap_Alloc(s32, M2C_UNK);              /* extern */
extern s32 data_ov123_020e46cc;

void WifiSetupApScan_Alloc(void) {
    if (data_ov123_020e46cc != 0) {
        return;
    }
    data_ov123_020e46cc = WifiSetupHeap_Alloc(0x1E60, 0x20);
}
