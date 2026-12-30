/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_JoinThread(void *);                      /* extern */
M2C_UNK DWCi_Auth_Abort();                      /* extern */
M2C_UNK DWCi_Http_Abort();                      /* extern */
extern void *data_ov123_020dcb70;
extern s32 data_ov123_020dcb7c;

void DWCi_NetCheck_Abort(void) {
    if (data_ov123_020dcb70 == NULL) {
        return;
    }
    if (data_ov123_020dcb7c != 0) {
        DWCi_Http_Abort();
    }
    DWCi_Auth_Abort();
    if (M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1188) != 0) {
        OS_JoinThread(data_ov123_020dcb70 + 0x111C);
    }
    M2C_FIELD(data_ov123_020dcb70, s32 *, 0x1004) = -7;
}
