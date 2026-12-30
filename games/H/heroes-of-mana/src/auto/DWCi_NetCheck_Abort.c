/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_JoinThread(void *);                      /* extern */
M2C_UNK DWCi_Auth_Abort();                      /* extern */
M2C_UNK DWCi_Http_Abort();                      /* extern */
extern void *data_ov123_020e1694;
extern s32 data_ov123_020e16a4;

void DWCi_NetCheck_Abort(void) {
    if (data_ov123_020e1694 == NULL) {
        return;
    }
    if (data_ov123_020e16a4 != 0) {
        DWCi_Http_Abort();
    }
    DWCi_Auth_Abort();
    if (M2C_FIELD(data_ov123_020e1694, s32 *, 0x1188) != 0) {
        OS_JoinThread(data_ov123_020e1694 + 0x111C);
    }
    M2C_FIELD(data_ov123_020e1694, s32 *, 0x1004) = -7;
}
