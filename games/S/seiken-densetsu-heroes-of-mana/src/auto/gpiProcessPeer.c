/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gpiProcessPeerConnected(s32, void *);
s32 gpiProcessPeerAcceptingConnection(s32, void *);
s32 gpiProcessPeerInitiatingConnection(s32, void *);
extern M2C_UNK data_ov123_020d63f8;
extern M2C_UNK data_ov123_020d6524;

s32 gpiProcessPeer(s32 connection, void *peer) {
    s32 result;

    result = 0;
    if (M2C_FIELD(peer, s32 *, 0) == 0x64) {
        __msl_assertion_failed(&data_ov123_020d6524, &data_ov123_020d63f8, 0, 0x1D9);
    }
    if (M2C_FIELD(peer, s32 *, 0) != 0x69) {
        if (M2C_FIELD(peer, s32 *, 4) != 0) {
            result = gpiProcessPeerInitiatingConnection(connection, peer);
        } else {
            result = gpiProcessPeerAcceptingConnection(connection, peer);
        }
    }
    if ((result == 0) && (M2C_FIELD(peer, s32 *, 0) == 0x69)) {
        result = gpiProcessPeerConnected(connection, peer);
    }
    return result;
}
