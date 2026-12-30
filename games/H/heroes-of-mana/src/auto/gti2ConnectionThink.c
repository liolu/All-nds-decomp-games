/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2CheckKeepAlive(s32, s32);
s32 gti2CheckPendingAck(s32, s32);
s32 gti2SendRetries(s32, s32);
s32 gti2CheckTimeout();

s32 gti2ConnectionThink(s32 connection, s32 now) {
    if (gti2CheckTimeout() == 0) {
        return 0;
    }
    if (gti2CheckKeepAlive(connection, now) == 0) {
        return 0;
    }
    if (gti2SendRetries(connection, now) == 0) {
        return 0;
    }
    if (gti2CheckPendingAck(connection, now) != 0) {
        return 1;
    }
    return 0;
}
