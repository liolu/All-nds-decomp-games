/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gt2CloseConnectionHard();                      /* extern */
s32 DWCi_IsError();                          /* extern */
s32 DWCi_GetGT2Connection(M2C_UNK);                   /* extern */
extern void *data_ov123_020dcc20;

s32 DWC_CloseConnectionHard(M2C_UNK arg0) {
    s32 temp_r0;

    if ((data_ov123_020dcc20 == NULL) || (DWCi_IsError() != 0) ||
        ((temp_r0 = M2C_FIELD(data_ov123_020dcc20, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (DWCi_GetGT2Connection(arg0) == 0) {
        return -2;
    }
    gt2CloseConnectionHard();
    return 0;
}
