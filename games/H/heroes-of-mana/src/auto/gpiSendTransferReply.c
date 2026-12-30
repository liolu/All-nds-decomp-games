#include "m2c.h"

s32 sprintf(s32 *, s32 *, s32, s32);
s32 gpiSendOrBufferString(s32, s32, s32 *);
s32 gpiPeerFinishTransferMessage(s32, s32, s32 *, s32);
s32 gpiPeerStartTransferMessage(s32, s32, s32, s32);
extern M2C_UNK kGpXferEmptyStr;
extern M2C_UNK data_ov123_020db1e8;

s32 gpiSendTransferReply(s32 connection, s32 transferId, s32 peer, s32 result, s32 *message) {
    u8 text[32];
    s32 status2;
    s32 status;
    s32 status3;

    if (message == NULL) {
        message = &kGpXferEmptyStr;
    }
    status = gpiPeerStartTransferMessage(connection, peer, 0xC9, transferId);
    if (status != 0) {
        return status;
    }
    sprintf(text, &data_ov123_020db1e8, 1, result);
    status2 = gpiSendOrBufferString(connection, peer, text);
    if (status2 != 0) {
        return status2;
    }
    status3 = gpiPeerFinishTransferMessage(connection, peer, message, -1);
    if (status3 == 0) {
        status3 = 0;
    }
    return status3;
}
