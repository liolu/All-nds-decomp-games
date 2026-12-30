/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 SOCL_SocketIsInvalid();

s32 SOCL_Listen(void *socket) {
    s32 isValid;
    s32 isTcp;
    s8 type;

    if (SOCL_SocketIsInvalid() != 0) {
        return -0x1C;
    }
    isValid = 0;
    if (socket != NULL) {
        isValid = (M2C_FIELD(socket, s16 *, 0x70) & 1) != 0;
    }
    if (isValid == 0) {
        return -0x27;
    }
    if (M2C_FIELD(socket, s16 *, 0x70) & 2) {
        return -0x1C;
    }
    type  = M2C_FIELD(socket, s8 *, 0x73);
    isTcp = 1;
    if ((type != 0) && (type != 4)) {
        isTcp = 0;
    }
    if (isTcp == 0) {
        return -0x1C;
    }
    if (M2C_FIELD(socket, s8 *, 0x72) == 1) {
        return 0;
    }
    return -6;
}
