/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_HEAPlFree_(s32 **);                /* extern */
M2C_UNK WifiSetupTask_Destroy(M2C_UNK, s32);          /* extern */
extern s32 *data_ov123_020e469c;

void WifiSetupScreenMap_Free(void) {
    WifiSetupTask_Destroy(1, *data_ov123_020e469c);
    DWCi_HEAPlFree_(&data_ov123_020e469c);
}
