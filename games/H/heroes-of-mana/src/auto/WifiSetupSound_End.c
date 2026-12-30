/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_HEAPlFree_(void **);               /* extern */
M2C_UNK DWCi_TSKlDelete(M2C_UNK, s32);          /* extern */
extern void *data_ov123_020e46d4;

void WifiSetupSound_End(void) {
    DWCi_TSKlDelete(0, M2C_FIELD(data_ov123_020e46d4, s32 *, 0x98));
    DWCi_HEAPlFree_(&data_ov123_020e46d4);
}
