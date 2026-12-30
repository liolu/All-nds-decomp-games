/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCLi_SocketGetNextPtr(s32 *, s32);
extern M2C_UNK sSocketTrashList;

s32 SOCL_SocketIsInTrash(s32 socket) {
    if (SOCLi_SocketGetNextPtr(&sSocketTrashList, socket) != 0) {
        return 1;
    }
    return 0;
}
