/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiSendGetInfo(s32, s32, s32);
s32 gpiAddOperation(s32, s32, s32, void **, s32, s32, s32);

s32 gpiPeerGetSig(s32 connection, void *peer) {
    void *operation;
    s32 result;
    s32 result2;

    result = gpiAddOperation(connection, 2, 0, &operation, 0, 0, 0);
    if (result != 0) {
        return result;
    }
    result2 = gpiSendGetInfo(connection, M2C_FIELD(peer, s32 *, 0xC), M2C_FIELD(operation, s32 *, 0x18));
    if (result2 == 0) {
        M2C_FIELD(peer, s32 *, 0) = 0x65;
        result2                   = 0;
    }
    return result2;
}
