/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strcmp(s32, s32 *);
s32 gpGetInfo(s32, s32, s32, s32, s32 *, s32);
extern M2C_UNK kGpAuthAcceptedMessage;
extern s32 DWCi_GPGetInfoCallback_RecvAuthMessage;

s32 DWCi_GPRecvBuddyAuthCallback(s32 connection, void *message) {
    if (strcmp(M2C_FIELD(message, s32 *, 8), &kGpAuthAcceptedMessage) != 0) {
        return 0;
    }
    gpGetInfo(connection, M2C_FIELD(message, s32 *, 0), 0, 0, &DWCi_GPGetInfoCallback_RecvAuthMessage, 0);
    return 1;
}
