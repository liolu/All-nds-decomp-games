/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK gpGetInfo(M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern void *data_ov123_020dcdb4;
extern M2C_UNK DWCi_GPGetInfoCallback_RecvBuddyRequest;

void DWCi_GPRecvBuddyRequestCallback(M2C_UNK arg0, s32 *arg1) {
    if (M2C_FIELD(data_ov123_020dcdb4, s32 *, 0x18) == 0) {
        return;
    }
    gpGetInfo(arg0, *arg1, 0, 0, &DWCi_GPGetInfoCallback_RecvBuddyRequest, 0);
}
