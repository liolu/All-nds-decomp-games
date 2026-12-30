/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiSendServerBuddyMessage(s32, s32, s32, s32);
s32 gpiPeerAddMessage(s32, s32, s32, s32);
s32 gpiPeerStartConnect(s32, s32);
s32 gpiPeerGetSig(s32, s32);
s32 gpiAddPeer(s32, s32, s32);
s32 gpiGetPeerByProfile();
s32 gpiGetProfile(s32, s32, void **);

s32 gpiSendBuddyMessage(s32 connection, s32 profileId, s32 type, s32 message) {
    void *profile;
    s32 result;
    s32 result2;
    s32 result3;
    s32 peer;
    void *buddyStatus;

    peer = gpiGetPeerByProfile();
    if (peer == 0) {
        if ((gpiGetProfile(connection, profileId, &profile) == 0) ||
            (buddyStatus = M2C_FIELD(profile, void **, 8), (buddyStatus == NULL)) ||
            (M2C_FIELD(buddyStatus, s32 *, 0x14) == 0)) {
            return gpiSendServerBuddyMessage(connection, profileId, type, message);
        }
        peer = gpiAddPeer(connection, profileId, 1);
        if (peer == 0) {
            return 1;
        }
        if (M2C_FIELD(profile, s32 *, 0x18) == 0) {
            result2 = gpiPeerGetSig(connection, peer);
            if (result2 != 0) {
                return result2;
            }
            goto block_12;
        }
        result = gpiPeerStartConnect(connection, peer);
        if (result != 0) {
            return result;
        }
        goto block_12;
    }
block_12:
    result3 = gpiPeerAddMessage(connection, peer, type, message);
    if (result3 == 0) {
        result3 = 0;
    }
    return result3;
}
