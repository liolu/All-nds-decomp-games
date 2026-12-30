/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2BufferWriteData(s32, s32, s32);
s32 gti2EndReliableMessage(s32);
s32 gti2BeginReliableMessage(s32, s32, s32, s32 *);

s32 gti2SendAppReliable(s32 connection, s32 message, s32 length) {
    s32 overflow;

    if (gti2BeginReliableMessage(connection, 0, length + 7, &overflow) == 0) {
        return 0;
    }
    if (overflow != 0) {
        return 1;
    }
    gti2BufferWriteData(connection + 0x50, message, length);
    if (gti2EndReliableMessage(connection) != 0) {
        return 1;
    }
    return 0;
}
