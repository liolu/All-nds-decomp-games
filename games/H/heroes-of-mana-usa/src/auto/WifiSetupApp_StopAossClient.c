/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WLLA_Term();                      /* extern */
M2C_UNK WifiSetupNet_StoreAossResult(void *);                /* extern */
M2C_UNK DWCi_HEAPlFree_(void **);               /* extern */
extern u8 data_ov123_020e45a4;
extern void *data_ov123_020e45a8;

void WifiSetupApp_StopAossClient(s32 arg0) {
    WLLA_Term();
    if ((arg0 != 0) && (M2C_FIELD(data_ov123_020e45a8, u8 *, 0x116) == 0) && (data_ov123_020e45a4 == 1)) {
        WifiSetupNet_StoreAossResult(data_ov123_020e45a8 + 0x117);
    }
    DWCi_HEAPlFree_(&data_ov123_020e45a8);
}
