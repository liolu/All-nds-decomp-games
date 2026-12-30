#include "m2c.h"

s32 WifiSetupShare_Cancel();                          /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020e45f4;

void WifiSetupTransfer_CancelTask(M2C_UNK arg0) {
    if (WifiSetupShare_Cancel() == 0) {
        return;
    }
    M2C_FIELD(data_ov123_020e45f4, s8 *, 0x1E2A1) = 1;
    DWCi_TSKlDelete(0, arg0);
}
