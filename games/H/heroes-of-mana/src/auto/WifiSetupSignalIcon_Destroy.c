/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_HEAPlFree_(void **);               /* extern */
M2C_UNK DWCi_OBJlDelete(s32);                   /* extern */
M2C_UNK WifiSetupTask_Destroy(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020e45b8;

void WifiSetupSignalIcon_Destroy(void) {
    if (data_ov123_020e45b8 == NULL) {
        return;
    }
    WifiSetupTask_Destroy(0, M2C_FIELD(data_ov123_020e45b8, s32 *, 4));
    DWCi_OBJlDelete(M2C_FIELD(data_ov123_020e45b8, s32 *, 0));
    DWCi_HEAPlFree_(&data_ov123_020e45b8);
}
