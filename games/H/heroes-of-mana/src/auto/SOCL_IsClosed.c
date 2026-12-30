/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_SocketIsInTrash(s32);
s32 SOCL_SocketIsInvalid();

s32 SOCL_IsClosed(s32 socket) {
    if ((socket >= 0) && (SOCL_SocketIsInvalid() != 0) && (SOCL_SocketIsInTrash(socket) == 0)) {
        return 1;
    }
    return 0;
}
