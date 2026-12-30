/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_Auth_Destroy();                      /* extern */
M2C_UNK DWCi_Auth_Abort();                      /* extern */
M2C_UNK DWC_Free(M2C_UNK, s32, M2C_UNK); /* extern */
extern void *data_ov123_020dcdac;

void DWCi_ShutdownLogin(void) {
    if (M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24) != 0) {
        DWCi_Auth_Abort();
        DWCi_Auth_Destroy();
        DWC_Free(0, M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24), 0);
        M2C_FIELD(data_ov123_020dcdac, s32 *, 0x24) = 0;
    }
    data_ov123_020dcdac = NULL;
}
