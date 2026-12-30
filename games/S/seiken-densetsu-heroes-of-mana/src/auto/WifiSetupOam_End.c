/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupPool_Delete(s32);                   /* extern */
M2C_UNK DWCi_HEAPlFree_(s32 *);                 /* extern */
M2C_UNK DWCi_LSTlDelete(s32);                   /* extern */
extern s32 data_ov123_020dfbd4;

void WifiSetupOam_End(void) {
    s32 var_r6;
    s32 var_r5;

    var_r6 = 0;
    var_r5 = 0;
    do {
        DWCi_LSTlDelete(M2C_FIELD((data_ov123_020dfbd4 + var_r5), s32 *, 0x220));
        WifiSetupPool_Delete(M2C_FIELD((data_ov123_020dfbd4 + var_r5), s32 *, 0x224));
        var_r6 += 1;
        var_r5 += 0x228;
    } while (var_r6 < 2);
    DWCi_HEAPlFree_(&data_ov123_020dfbd4);
}
