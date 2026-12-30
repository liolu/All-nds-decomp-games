/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2SendAck(u8 *);

s32 gti2CheckPendingAck(u8 *connection, s32 now) {
    s32 ackTime;

    if (*(s32 *) (connection + 0x90) == 0) {
        return 1;
    }
    ackTime = *(s32 *) (connection + 0x94);
    if ((u32) (now - ackTime) > 0x64) {
        if (gti2SendAck(connection) == 0) {
            return 0;
        }
    }
    return 1;
}
