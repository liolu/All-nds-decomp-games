/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2EndReliableMessage(s32);
s32 gti2BeginReliableMessage(s32, s32, s32, s32 *);

s32 gti2SendKeepAlive(s32 connection) {
    s32 overflow;

    if (gti2BeginReliableMessage(connection, 7, 7, &overflow) == 0) {
        return 0;
    }
    if (overflow != 0) {
        return 1;
    }
    if (gti2EndReliableMessage(connection) != 0) {
        return 1;
    }
    return 0;
}
