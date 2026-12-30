/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupOam_Delete(s32);                   /* extern */
M2C_UNK DWCi_HEAPlFree_(void **);               /* extern */
M2C_UNK WifiSetupTask_Destroy(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020e46c8;

void WifiSetupScrollBar_Destroy(void) {
    WifiSetupTask_Destroy(0, M2C_FIELD(data_ov123_020e46c8, s32 *, 0xC));
    WifiSetupOam_Delete(M2C_FIELD(data_ov123_020e46c8, s32 *, 0));
    DWCi_HEAPlFree_(&data_ov123_020e46c8);
}
