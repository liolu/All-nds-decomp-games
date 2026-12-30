/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_TSKlDelete(M2C_UNK, s32);          /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *data_ov123_020e46c4;
extern M2C_UNK WifiSetupDialog_WaitSlideOut;

void WifiSetupDialog_Close(void) {
    DWCi_TSKlDelete(0, M2C_FIELD(data_ov123_020e46c4, s32 *, 0x14));
    M2C_FIELD(data_ov123_020e46c4, s32 *, 0x14) = WifiSetupTask_Create(1, &WifiSetupDialog_WaitSlideOut, 0, 0x78);
}
