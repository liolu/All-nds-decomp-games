#include "m2c.h"

M2C_UNK __msl_assertion_failed(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK gti2CloseSocket(void *);                /* extern */
extern M2C_UNK data_ov123_020db4f0;
extern M2C_UNK data_ov123_020db4f8;

s32 gti2SocketErrorCallback(void *arg0) {
    if (arg0 == NULL) {
        __msl_assertion_failed(&data_ov123_020db4f0, &data_ov123_020db4f8, 0, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        gti2CloseSocket(arg0);
        return 0;
    }
    return 1;
}
