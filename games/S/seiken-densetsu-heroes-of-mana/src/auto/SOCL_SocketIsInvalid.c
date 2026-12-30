/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void **SOCLi_SocketGetNextPtr(void **, s32);
extern void *sSocketList;

s32 SOCL_SocketIsInvalid(s32 socket) {
    if ((socket <= 0) || (SOCLi_SocketGetNextPtr(&sSocketList, socket) == NULL)) {
        return 1;
    }
    return 0;
}
