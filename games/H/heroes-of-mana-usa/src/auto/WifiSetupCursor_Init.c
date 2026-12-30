/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupHeap_Alloc(M2C_UNK, M2C_UNK);          /* extern */
extern s32 data_ov123_020e4590;

void WifiSetupCursor_Init(void) {
    data_ov123_020e4590 = WifiSetupHeap_Alloc(0x10, 4);
}
