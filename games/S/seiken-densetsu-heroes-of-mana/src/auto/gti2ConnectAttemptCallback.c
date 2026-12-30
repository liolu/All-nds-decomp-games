/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gti2CloseSocket(void *);
extern M2C_UNK data_ov123_020d6d78;
extern M2C_UNK data_ov123_020d6d94;

s32 gti2ConnectAttemptCallback(void *socket, void *connection, s32 ip, s32 port, s32 latency, s32 message, s32 length) {
    if ((socket == NULL) || (connection == NULL)) {
        __msl_assertion_failed(&data_ov123_020d6d94, &data_ov123_020d6d78, 0, 0x3D);
    }
    if ((socket == NULL) || (connection == NULL)) {
        return 1;
    }
    if (M2C_FIELD(socket, s32(**)(void *, void *, s32, s32, s32, s32, s32), 0x20) == NULL) {
        return 1;
    }
    if ((length == 0) || (message == 0)) {
        message = 0;
        length  = 0;
    }
    M2C_FIELD(socket, s32 *, 0x1C) += 1;
    M2C_FIELD(connection, s32 *, 0x24) += 1;
    M2C_FIELD(socket, s32(**)(void *, void *, s32, s32, s32, s32, s32), 0x20)(socket, connection, ip, port, latency, message,
                                                                              length);
    M2C_FIELD(socket, s32 *, 0x1C) -= 1;
    M2C_FIELD(connection, s32 *, 0x24) -= 1;
    if ((M2C_FIELD(socket, s32 *, 0x14) != 0) && (M2C_FIELD(socket, s32 *, 0x1C) == 0)) {
        gti2CloseSocket(socket);
        return 0;
    }
    return 1;
}
