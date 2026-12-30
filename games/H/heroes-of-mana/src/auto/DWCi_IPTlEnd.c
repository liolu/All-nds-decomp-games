/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK TP_RequestAutoSamplingStopAsync();          /* extern */
M2C_UNK TP_WaitBusy(M2C_UNK);                       /* extern */
s32 TP_CheckBusy(M2C_UNK);                         /* extern */
M2C_UNK DWCi_HEAPlFree_(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020e4734;

void DWCi_IPTlEnd(void) {
    do {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(4);
    } while (TP_CheckBusy(4) != 0);
    DWCi_HEAPlFree_(&data_ov123_020e4734);
}
