/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2ConnectedCallback(void *, s32, s32, s32);
s32 gti2ConnectionCommunicationError();

s32 gti2HandleAccept(void *connection) {
    s32 result;

    if (M2C_FIELD(connection, s32 *, 0xC) != 1) {
        if (gti2ConnectionCommunicationError() != 0) {
            result = 1;
        } else {
            result = 0;
        }
        return result;
    }
    M2C_FIELD(connection, s32 *, 0xC) = 5;
    if (gti2ConnectedCallback(connection, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
