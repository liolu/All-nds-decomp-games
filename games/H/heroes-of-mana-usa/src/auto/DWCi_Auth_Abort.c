/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_JoinThread(void *);                      /* extern */
M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
M2C_UNK DWCi_Http_Abort();                      /* extern */
extern void *data_ov123_020e1658;

void DWCi_Auth_Abort(void) {
    if (data_ov123_020e1658 == NULL) {
        return;
    }
    OS_LockMutex(data_ov123_020e1658 + 0x13D8);
    M2C_FIELD(data_ov123_020e1658, s32 *, 0x13F0) = 1;
    OS_UnlockMutex(data_ov123_020e1658 + 0x13D8);
    if (M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314) != 0) {
        DWCi_Http_Abort();
    }
    if (M2C_FIELD(data_ov123_020e1658, s32 *, 0x1384) == 0) {
        return;
    }
    OS_JoinThread(data_ov123_020e1658 + 0x1318);
}
