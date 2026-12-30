#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 gti2CloseSocket(void *);
extern M2C_UNK data_ov123_020db4d0;
extern M2C_UNK data_ov123_020db4d8;

s32 gti2SocketErrorCallback(void *socket) {
    if (socket == NULL) {
        __msl_assertion_failed(&data_ov123_020db4d0, &data_ov123_020db4d8, 0, 0x1B);
    }
    if (socket == NULL) {
        return 1;
    }
    if (M2C_FIELD(socket, s32(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(socket, s32 *, 0x1C) += 1;
    M2C_FIELD(socket, s32(**)(void *), 0x24)(socket);
    M2C_FIELD(socket, s32 *, 0x1C) -= 1;
    if ((M2C_FIELD(socket, s32 *, 0x14) != 0) && (M2C_FIELD(socket, s32 *, 0x1C) == 0)) {
        gti2CloseSocket(socket);
        return 0;
    }
    return 1;
}
