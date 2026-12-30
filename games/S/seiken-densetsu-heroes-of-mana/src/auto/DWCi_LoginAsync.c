/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK DWCi_RemoteLogin(M2C_UNK *, M2C_UNK);    /* extern */
extern void *data_ov123_020dcdac;
extern M2C_UNK DWCi_RemoteAuthCallback;

void DWCi_LoginAsync(void) {
    DWCi_RemoteLogin(&DWCi_RemoteAuthCallback, 0);
    M2C_FIELD(data_ov123_020dcdac, s32 *, 4)    = 1;
    M2C_FIELD(data_ov123_020dcdac, s32 *, 0x30) = 0;
}
