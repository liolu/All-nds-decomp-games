/* compiler: 1.2/sp2p3 */
#include "m2c.h"
s32 SOCLi_ExecBindCommand(void *);
s32 SOCL_SocketIsInvalid();
s32 SOCL_Bind(void *socket, s16 port) {
    s32 ok;
    if (SOCL_SocketIsInvalid() != 0) {
        return -0x1C;
    }
    ok = 0;
    if (socket != NULL) {
        ok = (*(s16 *) ((u8 *) socket + 0x70) & 1) ? 1 : 0;
    }
    if (!ok) {
        return -0x27;
    }
    if (*(s16 *) ((u8 *) socket + 0x70) & 2) {
        return -7;
    }
    *(s16 *) ((u8 *) socket + 0x74) = port;
    if (*(s8 *) ((u8 *) socket + 0x73) != 1) {
        return 0;
    }
    return SOCLi_ExecBindCommand(socket);
}
