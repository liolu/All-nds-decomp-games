/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_Terminate();                            /* extern */
s32 WifiSetup_StopSimpleStart();                          /* extern */
M2C_UNK DWCi_HEAPlFree_(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020e45d8;

void WifiSetupClient_Stop(void) {
    if (WifiSetup_StopSimpleStart() != 1) {
        OS_Terminate();
    }
    DWCi_HEAPlFree_(&data_ov123_020e45d8);
}
