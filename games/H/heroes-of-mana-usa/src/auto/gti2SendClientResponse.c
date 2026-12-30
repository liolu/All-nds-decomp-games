/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2BufferWriteData(s32, s32, s32);
s32 gti2EndReliableMessage(s32);
s32 gti2BeginReliableMessage(s32, s32, s32, s32 *);

s32 gti2SendClientResponse(s32 connection, s32 response, s32 message, s32 length) {
    s32 overflow;

    if (gti2BeginReliableMessage(connection, 3, length + 0x27, &overflow) == 0) {
        return 0;
    }
    if (overflow != 0) {
        return 1;
    }
    gti2BufferWriteData(connection + 0x50, response, 0x20);
    gti2BufferWriteData(connection + 0x50, message, length);
    if (gti2EndReliableMessage(connection) != 0) {
        return 1;
    }
    return 0;
}
