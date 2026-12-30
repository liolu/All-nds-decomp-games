/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_SocketIsInvalid(void *obj);
s32 SOCLi_ExecEnableSslCommand(void *obj, void *arg);

s32 SOCL_EnableSsl(void *socket, void *sslContext) {
    s32 ok;
    s8 mode;
    s16 flags;

    if (SOCL_SocketIsInvalid(socket) != 0) {
        return -28;
    }
    mode = *(s8 *) ((u8 *) socket + 0x73);
    ok   = 1;
    if (mode != 0) {
        if (mode != 4) {
            ok = 0;
        }
    }
    if (ok == 0) {
        return -28;
    }
    ok = 0;
    if (socket != NULL) {
        flags = *(s16 *) ((u8 *) socket + 0x70);
        ok    = (flags & 1) != 0;
    }
    if (ok == 0) {
        return -39;
    }
    flags = *(s16 *) ((u8 *) socket + 0x70);
    if ((flags & 2) != 0) {
        return -28;
    }
    return SOCLi_ExecEnableSslCommand(socket, sslContext);
}
