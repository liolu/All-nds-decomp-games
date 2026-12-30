/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 *SOCLi_SocketGetNextPtr();

void SOCLi_SocketUnregisterList(void *list, void *socket) {
    s32 *prevNext;

    prevNext = SOCLi_SocketGetNextPtr();
    if (prevNext != NULL) {
        *prevNext = M2C_FIELD(socket, s32 *, 0x7C);
    }
}
