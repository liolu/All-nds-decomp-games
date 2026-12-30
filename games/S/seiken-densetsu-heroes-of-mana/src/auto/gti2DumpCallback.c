/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gti2CloseSocket(void *);
extern M2C_UNK data_ov123_020d6d70;
extern M2C_UNK data_ov123_020d6d78;

s32 gti2DumpCallback(void *socket, void *connection, s32 ip, s32 port, s32 reset, s32 message, s32 length, s32 send) {
    s32 (*callback)(void *, void *, s32, s32, s32, s32, s32);

    if (socket == NULL) {
        __msl_assertion_failed(&data_ov123_020d6d70, &data_ov123_020d6d78, 0, 0x160);
    }
    if (socket == NULL) {
        return 1;
    }
    if (send != 0) {
        callback = M2C_FIELD(socket, s32(**)(void *, void *, s32, s32, s32, s32, s32), 0x28);
    } else {
        callback = M2C_FIELD(socket, s32(**)(void *, void *, s32, s32, s32, s32, s32), 0x2C);
    }
    if (callback == NULL) {
        return 1;
    }
    if ((length == 0) || (message == 0)) {
        message = 0;
        length  = 0;
    }
    M2C_FIELD(socket, s32 *, 0x1C) += 1;
    if (connection != NULL) {
        M2C_FIELD(connection, s32 *, 0x24) += 1;
    }
    callback(socket, connection, ip, port, reset, message, length);
    M2C_FIELD(socket, s32 *, 0x1C) -= 1;
    if (connection != NULL) {
        M2C_FIELD(connection, s32 *, 0x24) -= 1;
    }
    if ((M2C_FIELD(socket, s32 *, 0x14) != 0) && (M2C_FIELD(socket, s32 *, 0x1C) == 0)) {
        gti2CloseSocket(socket);
        return 0;
    }
    return 1;
}
