/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gti2FreeSocketConnection(s32);

void gti2FreeClosedConnections(void *socket) {
    s32 i;

    i = ArrayLength(M2C_FIELD(socket, s32 *, 0x10)) - 1;
    if (i < 0) {
        return;
    }
    do {
        gti2FreeSocketConnection(*ArrayNth(M2C_FIELD(socket, s32 *, 0x10), i));
        i -= 1;
    } while (i >= 0);
}
