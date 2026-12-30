#include "m2c.h"

s32 __msl_assertion_failed(s32 *, s32 *, s32, s32);
s32 sprintf(s32 *, s32 *, s32);
s32 strlen(s32 *);
s32 time(s32);
s32 gpiSendOrBufferString(s32, void *, s32 *);
s32 gpiSendOrBufferStringLen(s32, void *, s32 *, s32);
s32 gpiSendOrBufferChar(s32, void *, s32);
extern M2C_UNK data_ov123_020d63e8;
extern M2C_UNK data_ov123_020d63f8;
extern M2C_UNK data_ov123_020d6404;
extern M2C_UNK data_ov123_020d6408;

s32 gpiPeerFinishTransferMessage(s32 connection, void *peer, s32 *message, s32 length) {
    u8 text[36];
    s32 *data;
    s32 result3;
    s32 result2;
    s32 result;
    s32 len;

    data = message;
    len  = length;
    if (peer == NULL) {
        __msl_assertion_failed(&data_ov123_020d63e8, &data_ov123_020d63f8, 0, 0x389);
    }
    if (data == NULL) {
        data = &data_ov123_020d6404;
    }
    if (len == -1) {
        len = strlen(data);
    }
    sprintf(text, &data_ov123_020d6408, len);
    result = gpiSendOrBufferString(connection, peer, text);
    if (result != 0) {
        return result;
    }
    result2 = gpiSendOrBufferStringLen(connection, peer, data, len);
    if (result2 != 0) {
        return result2;
    }
    result3 = gpiSendOrBufferChar(connection, peer, 0);
    if (result3 != 0) {
        return result3;
    }
    M2C_FIELD(peer, s32 *, 0x10) = time(0) + 0x12C;
    return 0;
}
