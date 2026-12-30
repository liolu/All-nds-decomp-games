/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gti2CloseSocket(void *);
extern M2C_UNK data_ov123_020d6d70;
extern M2C_UNK data_ov123_020d6d78;

s32 gti2UnrecognizedMessageCallback(void *socket, s32 ip, s32 port, s32 message, s32 length, s32 *handled) {
    s32 msg;

    msg      = message;
    *handled = 0;
    if (socket == NULL) {
        __msl_assertion_failed(&data_ov123_020d6d70, &data_ov123_020d6d78, 0, 0x197);
    }
    if (socket == NULL) {
        return 1;
    }
    if (M2C_FIELD(socket, s32(**)(void *, s32, s32, s32, s32), 0x30) == NULL) {
        return 1;
    }
    if ((length == 0) || (msg == 0)) {
        msg    = 0;
        length = 0;
    }
    M2C_FIELD(socket, s32 *, 0x1C) += 1;
    *handled = M2C_FIELD(socket, s32(**)(void *, s32, s32, s32, s32), 0x30)(socket, ip, port, msg, length);
    M2C_FIELD(socket, s32 *, 0x1C) -= 1;
    if ((M2C_FIELD(socket, s32 *, 0x14) != 0) && (M2C_FIELD(socket, s32 *, 0x1C) == 0)) {
        gti2CloseSocket(socket);
        return 0;
    }
    return 1;
}
