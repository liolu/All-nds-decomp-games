/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strcmp(s32, M2C_UNK *);                  /* extern */
M2C_UNK gpGetInfo(M2C_UNK, s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020dd37c;
extern M2C_UNK DWCi_GPGetInfoCallback_RecvAuthMessage;

s32 DWCi_GPRecvBuddyAuthCallback(M2C_UNK arg0, void *arg1) {
    if (strcmp(M2C_FIELD(arg1, s32 *, 8), &data_ov123_020dd37c) != 0) {
        return 0;
    }
    gpGetInfo(arg0, M2C_FIELD(arg1, s32 *, 0), 0, 0, &DWCi_GPGetInfoCallback_RecvAuthMessage, 0);
    return 1;
}
